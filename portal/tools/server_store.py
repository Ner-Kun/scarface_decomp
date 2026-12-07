"""SQLite backing store for the portal's machine API.

Additive layer: the JSON registry, queue and overlay files stay the source of
truth for the browser UI and for portal/verify.py. This module adds a small
SQLite database (WAL mode) for machine clients (agents, harnesses):

- users / tokens: Bearer auth, SHA-256 of the key, roles
- tiers / server_limits: admin-tunable claiming policy
- binary_sources: sha256 of each game binary (ingest records it)
- functions: fn_id -> bin/va/size/symbol/flags/tier (populated by ingest)
- claims + episodes: CAS claim with TTL/heartbeat (episode_id)
- attempts + blobs: verify results, paged diffs
- submissions: idempotent submit intents
- audit / pr_verifications / rate_counters

All writes go through a single writer thread (WriterQueue) so concurrent
HTTP workers never hit SQLITE_BUSY. Readers use WAL + busy_timeout.
"""

from __future__ import annotations

import hashlib
import json
import queue as queue_mod
import secrets
import sqlite3
import threading
import time
from pathlib import Path
from typing import Any, Callable, Dict, List, Optional

SCHEMA_VERSION = 7

# v7: SQLite is the source of truth (JSON files are generated views / rollback
# backups, readable when SCARFACE_LEGACY=1). New tables since v6:
#   task_progress       mirror of reports/task_progress_state.json (the claim +
#                       best-attempt overlay the queue loads over a rebuild)
#   reopened_matches    mirror of reports/reopened_matches.json (withdrawn
#                       matches; a key here refuses re-verify of the same bytes)
#   audit_log           mirror of reports/decomp_audit_log.json (newest first
#                       in the JSON view, capped at 250; the table keeps more)
#   contributor_aliases verbatim mirror of reports/contributor_aliases.json
#                       ({alias: canonical}; handle_aliases stays the runtime
#                       map used for collapsing free-form attribution strings)

# SSE event stream: the portal keeps the last N events so a client that lost
# the connection can resume with Last-Event-ID.
EVENTS_MAX = 500

EVENT_TYPES = (
    "claim_lease_warning",
    "episode_superseded",
    "submission_state",
    "standards_updated",
)

_SCHEMA = """
PRAGMA journal_mode=WAL;
-- NOTE: no semicolons inside these comments, _init_schema splits the text on that character.
CREATE TABLE IF NOT EXISTS meta(key TEXT PRIMARY KEY, value TEXT);
CREATE TABLE IF NOT EXISTS users(
  id INTEGER PRIMARY KEY AUTOINCREMENT,
  handle TEXT UNIQUE NOT NULL,
  role TEXT NOT NULL DEFAULT 'contributor',
  created_at INTEGER NOT NULL
);
CREATE TABLE IF NOT EXISTS tokens(
  id INTEGER PRIMARY KEY AUTOINCREMENT,
  user_id INTEGER NOT NULL REFERENCES users(id),
  token_sha256 TEXT UNIQUE NOT NULL,
  label TEXT NOT NULL DEFAULT '',
  created_at INTEGER NOT NULL,
  expires_at INTEGER,
  revoked_at INTEGER
);
CREATE TABLE IF NOT EXISTS tiers(
  name TEXT PRIMARY KEY,
  min_bytes INTEGER NOT NULL,
  max_bytes INTEGER NOT NULL,
  lease_minutes INTEGER NOT NULL,
  label TEXT NOT NULL DEFAULT '',
  est_label TEXT NOT NULL DEFAULT ''
);
CREATE TABLE IF NOT EXISTS server_limits(
  key TEXT PRIMARY KEY,
  value TEXT NOT NULL
);
CREATE TABLE IF NOT EXISTS binary_sources(
  bin TEXT PRIMARY KEY,
  path TEXT NOT NULL DEFAULT '',
  sha256 TEXT NOT NULL DEFAULT '',
  size INTEGER NOT NULL DEFAULT 0,
  ingested_at INTEGER NOT NULL DEFAULT 0
);
CREATE TABLE IF NOT EXISTS functions(
  fn_id TEXT PRIMARY KEY,
  bin TEXT NOT NULL,
  va INTEGER NOT NULL,
  size INTEGER NOT NULL,
  symbol TEXT NOT NULL DEFAULT '',
  flags TEXT NOT NULL DEFAULT '',
  tier TEXT NOT NULL DEFAULT ''
);
CREATE INDEX IF NOT EXISTS idx_functions_bin_size ON functions(bin, size);
CREATE TABLE IF NOT EXISTS claims(
  fn_id TEXT PRIMARY KEY,
  episode_id TEXT NOT NULL,
  user_id INTEGER NOT NULL,
  expires_at INTEGER NOT NULL
);
CREATE TABLE IF NOT EXISTS verify_jobs(
  job_id TEXT PRIMARY KEY,
  idempotency_key TEXT UNIQUE,
  kind TEXT NOT NULL DEFAULT '',
  status TEXT NOT NULL DEFAULT 'queued',
  request_json TEXT NOT NULL DEFAULT '{}',
  result_json TEXT NOT NULL DEFAULT '',
  created_at INTEGER NOT NULL DEFAULT 0,
  started_at INTEGER,
  finished_at INTEGER
);
CREATE INDEX IF NOT EXISTS idx_verify_jobs_status ON verify_jobs(status);
CREATE TABLE IF NOT EXISTS episodes(
  episode_id TEXT PRIMARY KEY,
  fn_id TEXT NOT NULL,
  user_id INTEGER NOT NULL,
  model_id TEXT NOT NULL DEFAULT '',
  harness_id TEXT NOT NULL DEFAULT '',
  status TEXT NOT NULL DEFAULT 'open',
  lease_expires_at INTEGER NOT NULL,
  created_at INTEGER NOT NULL,
  heartbeat_at INTEGER NOT NULL,
  closed_at INTEGER,
  idempotency_key TEXT UNIQUE
);
CREATE INDEX IF NOT EXISTS idx_episodes_fn ON episodes(fn_id);
CREATE TABLE IF NOT EXISTS blobs(
  blob_id TEXT PRIMARY KEY,
  cpp_text TEXT NOT NULL,
  byte_len INTEGER NOT NULL,
  created_at INTEGER NOT NULL
);
CREATE TABLE IF NOT EXISTS attempts(
  attempt_id TEXT PRIMARY KEY,
  episode_id TEXT NOT NULL REFERENCES episodes(episode_id),
  blob_id TEXT NOT NULL REFERENCES blobs(blob_id),
  hypothesis TEXT NOT NULL DEFAULT '',
  diff_analysis TEXT NOT NULL DEFAULT '',
  modding_notes TEXT NOT NULL DEFAULT '',
  local_pct REAL NOT NULL DEFAULT 0,
  compiler_build_id TEXT NOT NULL DEFAULT '',
  matched_bytes INTEGER NOT NULL DEFAULT 0,
  total_bytes INTEGER NOT NULL DEFAULT 0,
  verified INTEGER NOT NULL DEFAULT 0,
  diff_head TEXT NOT NULL DEFAULT '',
  diff_truncated INTEGER NOT NULL DEFAULT 0,
  created_at INTEGER NOT NULL,
  idempotency_key TEXT UNIQUE,
  status TEXT NOT NULL DEFAULT '',
  reloc_unverified TEXT NOT NULL DEFAULT ''
);
CREATE INDEX IF NOT EXISTS idx_attempts_episode ON attempts(episode_id);
CREATE TABLE IF NOT EXISTS submissions(
  submission_id TEXT PRIMARY KEY,
  episode_id TEXT NOT NULL DEFAULT '',
  bundle TEXT NOT NULL DEFAULT '',
  idempotency_key TEXT UNIQUE NOT NULL,
  state TEXT NOT NULL DEFAULT 'submitted',
  created_at INTEGER NOT NULL
);
CREATE TABLE IF NOT EXISTS descriptions(
  describe_id TEXT PRIMARY KEY,
  idempotency_key TEXT UNIQUE NOT NULL,
  fn_id TEXT NOT NULL,
  rev TEXT NOT NULL DEFAULT '',
  what TEXT NOT NULL DEFAULT '',
  by_handle TEXT NOT NULL DEFAULT '',
  state TEXT NOT NULL DEFAULT 'recorded',
  created_at INTEGER NOT NULL
);
CREATE INDEX IF NOT EXISTS idx_descriptions_fn ON descriptions(fn_id);
CREATE TABLE IF NOT EXISTS giveups(
  giveup_id TEXT PRIMARY KEY,
  idempotency_key TEXT UNIQUE NOT NULL,
  episode_id TEXT NOT NULL,
  fn_id TEXT NOT NULL DEFAULT '',
  category TEXT NOT NULL DEFAULT '',
  created_at INTEGER NOT NULL
);
CREATE TABLE IF NOT EXISTS events(
  event_id INTEGER PRIMARY KEY AUTOINCREMENT,
  type TEXT NOT NULL,
  payload TEXT NOT NULL DEFAULT '{}',
  created_at INTEGER NOT NULL
);
CREATE TABLE IF NOT EXISTS audit(
  id INTEGER PRIMARY KEY AUTOINCREMENT,
  ts INTEGER NOT NULL,
  user TEXT NOT NULL DEFAULT '',
  action TEXT NOT NULL DEFAULT '',
  detail TEXT NOT NULL DEFAULT ''
);
CREATE TABLE IF NOT EXISTS pr_verifications(
  batch_id TEXT NOT NULL,
  fn_id TEXT NOT NULL,
  status TEXT NOT NULL DEFAULT 'queued',
  detail TEXT NOT NULL DEFAULT '',
  PRIMARY KEY(batch_id, fn_id)
);
CREATE TABLE IF NOT EXISTS rate_counters(
  key TEXT PRIMARY KEY,
  window_start INTEGER NOT NULL,
  count INTEGER NOT NULL
);
-- Community names (mirror of reports/names.json, populated by
-- portal/scripts/migrate_names.py - the JSON file stays the record for CI).
-- kind: 'fn' | 'member' | 'data'. subkey holds the per-kind discriminator:
--   fn:     '' or the exact compiled overload name ('decorated')
--   member: the member offset ('+0x28')
--   data:   '' or the proven C++ type ('type')
-- by_handle keeps the raw provenance string from the JSON ('by'), verbatim,
-- so the import is lossless even when it names no user.
CREATE TABLE IF NOT EXISTS names(
  fn_id TEXT NOT NULL,
  kind TEXT NOT NULL DEFAULT 'fn',
  subkey TEXT NOT NULL DEFAULT '',
  name TEXT NOT NULL,
  by_handle TEXT NOT NULL DEFAULT '',
  why TEXT NOT NULL DEFAULT '',
  checked_at INTEGER NOT NULL DEFAULT 0,
  PRIMARY KEY(fn_id, kind, subkey)
);
CREATE INDEX IF NOT EXISTS idx_names_fn ON names(fn_id);
-- Free-form attribution strings ('by' in names.json, 'verified_by' in the
-- registry) collapsed onto canonical users.handle values.
CREATE TABLE IF NOT EXISTS handle_aliases(
  alias TEXT PRIMARY KEY,
  user_id INTEGER NOT NULL REFERENCES users(id),
  created_at INTEGER NOT NULL DEFAULT 0
);
-- Verified-registry mirror (reports/verified_registry.json stays the
-- generated view for the browser UI and CI and tools - this table is the
-- durable write path so a verify never rewrites the whole JSON file).
-- One row per registry key ('bin:0xVA'), the entry as compact JSON.
CREATE TABLE IF NOT EXISTS registry_entries(
  fn_key TEXT PRIMARY KEY,
  entry_json TEXT NOT NULL,
  updated_at INTEGER NOT NULL
);
-- Shared claims: agents on this computer hold functions through the server's
-- own store. Upstream calls the second table `claims` but that name is taken
-- here by the machine-episode mirror (fn_id/episode_id/user_id), so the
-- shared one lives as shared_claims with the same shape
-- (id, name, claimed_at, expires_at), plus a contributor registry
-- (name, secret_hash) where secret_hash is the SHA-256 of the holder's
-- Bearer (or a "portal:"+handle digest for the PIN flow, which has none).
CREATE TABLE IF NOT EXISTS contributors(
  name TEXT PRIMARY KEY,
  secret_hash TEXT NOT NULL DEFAULT ''
);
CREATE TABLE IF NOT EXISTS shared_claims(
  id TEXT PRIMARY KEY,
  name TEXT NOT NULL,
  claimed_at INTEGER NOT NULL,
  expires_at INTEGER NOT NULL
);
CREATE INDEX IF NOT EXISTS idx_shared_claims_name ON shared_claims(name);
CREATE INDEX IF NOT EXISTS idx_shared_claims_expires ON shared_claims(expires_at);
-- Runtime queue exclusions (mirrors reports/queue_exclusions.json, which is
-- the contract: {"starts": {bin: [{va, kind, why}]}}). kind is one of
-- 'nonstart' (bytes inside another function, read as a call target),
-- 'lib' (library code: the C runtime, XAPILIB, Bink) or 'tail' (a tail cut
-- off its function by the scanner). The file may also list kind
-- 'protection' (PC functions the copy protection cut into): those are only
-- excluded while the protection-removed copy is not here, so the sync maps
-- them to 'lib' then and skips them once it is.
CREATE TABLE IF NOT EXISTS exclusions(
  bin TEXT NOT NULL,
  va INTEGER NOT NULL,
  kind TEXT NOT NULL DEFAULT '',
  why TEXT NOT NULL DEFAULT '',
  PRIMARY KEY(bin, va)
);
CREATE INDEX IF NOT EXISTS idx_exclusions_bin ON exclusions(bin);
-- Task-progress overlay (mirror of reports/task_progress_state.json, which
-- stays the generated view / rollback backup). One row per task id that has
-- ever been claimed or scored, and a queue rebuild loads these over fresh tasks.
CREATE TABLE IF NOT EXISTS task_progress(
  task_id TEXT PRIMARY KEY,
  status TEXT NOT NULL DEFAULT 'UNCLAIMED',
  claimed_by TEXT NOT NULL DEFAULT '',
  claim_expires_at INTEGER NOT NULL DEFAULT 0,
  best_matched_bytes INTEGER NOT NULL DEFAULT 0,
  best_pct REAL NOT NULL DEFAULT 0.0,
  best_by TEXT NOT NULL DEFAULT '',
  best_cpp TEXT NOT NULL DEFAULT '',
  scorer TEXT NOT NULL DEFAULT '',
  decompme_slug TEXT NOT NULL DEFAULT '',
  updated_at INTEGER NOT NULL DEFAULT 0
);
-- Withdrawn matches (mirror of reports/reopened_matches.json). fn_key is the
-- registry key ('bin:0xVA'), entry_json keeps the whole match dict verbatim
-- (kind/why/'was'), so the migration loses nothing, kind/why are indexed
-- columns for the re-verify refusal check.
CREATE TABLE IF NOT EXISTS reopened_matches(
  fn_key TEXT PRIMARY KEY,
  kind TEXT NOT NULL DEFAULT '',
  why TEXT NOT NULL DEFAULT '',
  entry_json TEXT NOT NULL DEFAULT '{}',
  checked_at INTEGER NOT NULL DEFAULT 0
);
-- Audit trail (mirror of reports/decomp_audit_log.json). entry_json keeps
-- each entry verbatim (arbitrary keys: time/user/action/symbol/va/bytes),
-- so the /api/state audit_log section rebuilds byte-identical, ts/user/
-- action are indexed columns for queries. The JSON view keeps the newest
-- 250, the table keeps everything the migration saw plus every append
-- since (pruned only by an explicit vacuum, never inline).
CREATE TABLE IF NOT EXISTS audit_log(
  id INTEGER PRIMARY KEY AUTOINCREMENT,
  ts INTEGER NOT NULL DEFAULT 0,
  user TEXT NOT NULL DEFAULT '',
  action TEXT NOT NULL DEFAULT '',
  detail TEXT NOT NULL DEFAULT '',
  entry_json TEXT NOT NULL DEFAULT '{}'
);
CREATE INDEX IF NOT EXISTS idx_audit_log_ts ON audit_log(id DESC);
-- Verbatim mirror of reports/contributor_aliases.json ({alias: canonical}).
-- handle_aliases stays the runtime map, this table is the lossless record
-- (first spelling wins on conflict, same as the JSON).
CREATE TABLE IF NOT EXISTS contributor_aliases(
  alias TEXT PRIMARY KEY,
  canonical TEXT NOT NULL,
  updated_at INTEGER NOT NULL DEFAULT 0
);
"""

_DEFAULT_TIERS = [
    ("TIER_1_QUICK", 0, 20, 15, "Tier 1: Quick (<20 B)", "~5 mins"),
    ("TIER_2_SMALL", 20, 40, 30, "Tier 2: Small (20-39 B)", "~15 mins"),
    ("TIER_3_MEDIUM", 40, 80, 60, "Tier 3: Medium (40-79 B)", "~30 mins"),
    ("TIER_4_LARGE", 80, 1 << 30, 120, "Tier 4: Large (80+ B)", "~60+ mins"),
]

_DEFAULT_LIMITS = {
    "verify_batch_max": "8",
    "diff_page_max": "200",
    "claim_ttl_max_minutes": "240",
    "rate_verify_per_min": "60",
    "standards_version": "1",
    "batch_min": "100",
    "verify_workers": "3",
    "verify_queue_max": "32",
}


def _connect(path: Path) -> sqlite3.Connection:
    conn = sqlite3.connect(
        str(path), timeout=30.0, check_same_thread=False, isolation_level=None
    )
    conn.execute("PRAGMA journal_mode=WAL;")
    conn.execute("PRAGMA synchronous=NORMAL;")
    conn.execute("PRAGMA busy_timeout=5000;")
    conn.execute("PRAGMA cache_size=-64000;")
    conn.execute("PRAGMA mmap_size=268435456;")
    conn.execute("PRAGMA temp_store=MEMORY;")
    conn.execute("PRAGMA foreign_keys=ON;")
    return conn


def _ensure_column(conn: sqlite3.Connection, table: str, column: str, ddl: str) -> None:
    """Add a column to an existing table when it is missing (v1 databases).

    SQLite refuses ADD COLUMN with a UNIQUE constraint, so the constraint
    becomes a separate unique index (NULLs never conflict, as with the
    inline UNIQUE of fresh databases).
    """
    cols = [r[1] for r in conn.execute(f"PRAGMA table_info({table})").fetchall()]
    if column in cols:
        return
    bare = ddl.replace("UNIQUE", "").strip() or "TEXT"
    conn.execute(f"ALTER TABLE {table} ADD COLUMN {column} {bare}")
    if "UNIQUE" in ddl:
        conn.execute(
            f"CREATE UNIQUE INDEX IF NOT EXISTS idx_{table}_{column}"
            f" ON {table}({column})"
        )


def emit_event_in(conn: sqlite3.Connection, etype: str, payload: Dict[str, Any]) -> int:
    """Append one SSE event inside the caller's write, pruning to EVENTS_MAX.

    Must run inside Store.write so concurrent HTTP workers never hit
    SQLITE_BUSY. Returns the event_id.
    """
    now = int(time.time())
    cur = conn.execute(
        "INSERT INTO events(type,payload,created_at) VALUES(?,?,?)",
        (str(etype), json.dumps(payload, separators=(",", ":")), now),
    )
    eid = int(cur.lastrowid or 0)
    conn.execute(
        "DELETE FROM events WHERE event_id <= (SELECT MAX(event_id) - ? FROM events)",
        (EVENTS_MAX,),
    )
    return eid


class WriterQueue:
    """Single-writer serialisation for SQLite."""

    def __init__(self, conn: sqlite3.Connection):
        self._conn = conn
        self._q: "queue_mod.Queue" = queue_mod.Queue()
        self._lock = threading.Lock()
        self._thread = threading.Thread(
            target=self._run, name="sqlite-writer", daemon=True
        )
        self._started = False

    def start(self) -> None:
        with self._lock:
            if not self._started:
                self._started = True
                self._thread.start()

    def _run(self) -> None:
        while True:
            fn, ev, out = self._q.get()
            try:
                out["value"] = fn(self._conn)
                out["error"] = None
            except Exception as e:  # noqa: BLE001
                out["value"] = None
                out["error"] = e
            finally:
                ev.set()
                self._q.task_done()

    def submit(
        self, fn: Callable[[sqlite3.Connection], Any], timeout: float = 30.0
    ) -> Any:
        self.start()
        ev = threading.Event()
        out: Dict[str, Any] = {}
        self._q.put((fn, ev, out))
        if not ev.wait(timeout):
            raise TimeoutError("sqlite writer queue timed out")
        if out.get("error") is not None:
            raise out["error"]
        return out.get("value")


class Store:
    def __init__(self, path: Path):
        self.path = Path(path)
        self.path.parent.mkdir(parents=True, exist_ok=True)
        # One dedicated connection for the single writer thread. Readers
        # never touch it: Store.conn is a per-thread connection (see the
        # property below), because sharing one sqlite3 connection across
        # waitress threads corrupts cursors (fetchall() returning empty
        # rows -> "not enough values to unpack" 500s under concurrency).
        # WAL mode lets the thread-local readers run in parallel with the
        # writer; busy_timeout covers the rare checkpoint contention.
        self._writer_conn = _connect(self.path)
        self.writer = WriterQueue(self._writer_conn)
        self._local = threading.local()
        self._init_schema()

    @property
    def conn(self) -> sqlite3.Connection:
        """This thread's private read connection (created on demand).

        Keeps the `store.conn.execute(...)` call sites unchanged: every
        thread transparently gets its own connection, so no cursor is ever
        shared between threads. The writer thread never uses this; it owns
        _writer_conn via WriterQueue.
        """
        c = getattr(self._local, "conn", None)
        if c is None:
            c = _connect(self.path)
            self._local.conn = c
        return c

    def _init_schema(self) -> None:
        def _do(conn: sqlite3.Connection):
            for stmt in _SCHEMA.split(";"):
                s = stmt.strip()
                if s:
                    conn.execute(s)
            # Databases made before v2 lack the idempotency/event columns and
            # the new tables' columns: add what's missing (CREATE TABLE IF NOT
            # EXISTS above only helps fresh files).
            _ensure_column(conn, "tokens", "expires_at", "INTEGER")
            _ensure_column(conn, "episodes", "idempotency_key", "TEXT UNIQUE")
            _ensure_column(conn, "attempts", "idempotency_key", "TEXT UNIQUE")
            _ensure_column(conn, "attempts", "status", "TEXT NOT NULL DEFAULT ''")
            _ensure_column(
                conn, "attempts", "reloc_unverified", "TEXT NOT NULL DEFAULT ''"
            )
            # v7 columns on tables a v6 database already has.
            _ensure_column(
                conn, "audit_log", "entry_json", "TEXT NOT NULL DEFAULT '{}'"
            )
            _ensure_column(
                conn, "reopened_matches", "entry_json", "TEXT NOT NULL DEFAULT '{}'"
            )
            row = conn.execute(
                "SELECT value FROM meta WHERE key='schema_version'"
            ).fetchone()
            if row is None:
                conn.execute(
                    "INSERT INTO meta(key,value) VALUES('schema_version',?)",
                    (str(SCHEMA_VERSION),),
                )
            else:
                conn.execute(
                    "UPDATE meta SET value=? WHERE key='schema_version'",
                    (str(SCHEMA_VERSION),),
                )
            for name, lo, hi, lease, label, est in _DEFAULT_TIERS:
                conn.execute(
                    "INSERT OR IGNORE INTO tiers(name,min_bytes,max_bytes,lease_minutes,label,est_label)"
                    " VALUES(?,?,?,?,?,?)",
                    (name, lo, hi, lease, label, est),
                )
            for k, v in _DEFAULT_LIMITS.items():
                conn.execute(
                    "INSERT OR IGNORE INTO server_limits(key,value) VALUES(?,?)", (k, v)
                )
            for b in ("pc", "xb", "proto", "ps2"):
                conn.execute(
                    "INSERT OR IGNORE INTO binary_sources(bin,path,sha256,size,ingested_at)"
                    " VALUES(?,?, '', 0, 0)",
                    (b, ""),
                )
            return True

        # Schema setup runs inline (single-threaded at startup).
        _do(self.conn)
        try:
            self.conn.execute("PRAGMA wal_checkpoint(TRUNCATE);")
        except Exception:  # noqa: BLE001
            pass

    # -- reads (no writer queue) -------------------------------------------
    def get_tier(self, name: str) -> Optional[Dict[str, Any]]:
        row = self.conn.execute(
            "SELECT name,min_bytes,max_bytes,lease_minutes,label,est_label"
            " FROM tiers WHERE name=?",
            (name,),
        ).fetchone()
        if not row:
            return None
        return {
            "name": row[0],
            "min_bytes": row[1],
            "max_bytes": row[2],
            "lease_minutes": row[3],
            "label": row[4],
            "est_label": row[5],
        }

    def list_tiers(self) -> List[Dict[str, Any]]:
        rows = self.conn.execute(
            "SELECT name,min_bytes,max_bytes,lease_minutes,label,est_label"
            " FROM tiers ORDER BY min_bytes"
        ).fetchall()
        return [
            {
                "name": r[0],
                "min_bytes": r[1],
                "max_bytes": r[2],
                "lease_minutes": r[3],
                "label": r[4],
                "est_label": r[5],
            }
            for r in rows
        ]

    def get_limit(self, key: str, default: str = "") -> str:
        row = self.conn.execute(
            "SELECT value FROM server_limits WHERE key=?", (key,)
        ).fetchone()
        return row[0] if row else default

    def get_user_by_token(self, token_sha256: str) -> Optional[Dict[str, Any]]:
        now = int(time.time())
        row = self.conn.execute(
            "SELECT u.id,u.handle,u.role FROM users u JOIN tokens t ON t.user_id=u.id"
            " WHERE t.token_sha256=? AND t.revoked_at IS NULL"
            " AND (t.expires_at IS NULL OR t.expires_at > ?)",
            (token_sha256, now),
        ).fetchone()
        if not row:
            return None
        return {"id": row[0], "handle": row[1], "role": row[2]}

    # -- writes (through writer queue) --------------------------------------
    def write(
        self, fn: Callable[[sqlite3.Connection], Any], timeout: float = 30.0
    ) -> Any:
        return self.writer.submit(fn, timeout)

    def audit(self, user: str, action: str, detail: str = "") -> None:
        ts = int(time.time())

        def _do(conn: sqlite3.Connection):
            conn.execute(
                "INSERT INTO audit(ts,user,action,detail) VALUES(?,?,?,?)",
                (ts, user, action, detail),
            )

        try:
            self.write(_do)
        except Exception:  # noqa: BLE001
            pass

    def emit_event(self, etype: str, payload: Dict[str, Any]) -> Optional[int]:
        """Append one SSE event (pruned to EVENTS_MAX). Never breaks the call."""
        try:
            return self.write(lambda conn: emit_event_in(conn, etype, payload))
        except Exception:  # noqa: BLE001
            return None

    def recent_events(
        self, since_id: int = 0, limit: int = 500
    ) -> List[Dict[str, Any]]:
        """Events after since_id (for Last-Event-ID resume), oldest first."""
        try:
            since = max(0, int(since_id))
        except (TypeError, ValueError):
            since = 0
        rows = self.conn.execute(
            "SELECT event_id,type,payload,created_at FROM events"
            " WHERE event_id>? ORDER BY event_id ASC LIMIT ?",
            (since, max(1, min(int(limit or 500), 500))),
        ).fetchall()
        out = []
        for eid, etype, payload, ts in rows:
            try:
                data = json.loads(payload) if payload else {}
            except ValueError:
                data = {"raw": str(payload)}
            out.append(
                {"id": int(eid), "type": str(etype), "data": data, "at": int(ts)}
            )
        return out


_STORE: Optional[Store] = None
_STORE_LOCK = threading.Lock()


def get_store(path: Optional[Path] = None) -> Store:
    global _STORE
    with _STORE_LOCK:
        if _STORE is None:
            if path is None:
                here = Path(__file__).resolve()
                # portal/tools/server_store.py -> portal/private/portal_tools.db
                base = here.parents[1]
                path = base / "private" / "portal_tools.db"
            _STORE = Store(path)
        return _STORE


def reset_store_for_tests(path: Path) -> Store:
    global _STORE
    with _STORE_LOCK:
        _STORE = Store(path)
        return _STORE


def sha256_hex(data: bytes) -> str:
    return hashlib.sha256(data).hexdigest()


def new_id(prefix: str = "") -> str:
    return f"{prefix}{secrets.token_hex(16)}"


def tier_for_size(size: int, tiers: List[Dict[str, Any]]) -> str:
    for t in tiers:
        if int(t["min_bytes"]) <= int(size) < int(t["max_bytes"]):
            return str(t["name"])
    return tiers[-1]["name"] if tiers else "TIER_4_LARGE"


NAME_KINDS = ("fn", "member", "data")


def ensure_user_in(
    conn: sqlite3.Connection, handle: str, role: str = "contributor"
) -> int:
    """Canonical user row for a handle (exact spelling). Returns the id."""
    now = int(time.time())
    conn.execute(
        "INSERT OR IGNORE INTO users(handle,role,created_at) VALUES(?,?,?)",
        (handle, role, now),
    )
    row = conn.execute("SELECT id,role FROM users WHERE handle=?", (handle,)).fetchone()
    return int(row[0])


def get_user_by_handle_in(
    conn: sqlite3.Connection, handle: str
) -> Optional[Dict[str, Any]]:
    """User row by handle, case-insensitive (handles are not case-sensitive)."""
    row = conn.execute(
        "SELECT id,handle,role FROM users WHERE handle=? COLLATE NOCASE",
        (handle,),
    ).fetchone()
    if not row:
        return None
    return {"id": int(row[0]), "handle": str(row[1]), "role": str(row[2])}


def mint_bearer_token_in(
    conn: sqlite3.Connection,
    handle: str,
    role: str = "contributor",
    days: Optional[int] = 90,
    label: str = "",
) -> tuple:
    """Mint a Bearer token (sfd_ + base64url); return the raw key once.

    The same shape as portalctl mk-token, shared by it and by the portal's
    POST /api/token. Only the SHA-256 digest is stored, so the raw key can
    never be shown again. role=None keeps the current role of an existing
    handle (looked up case-insensitively, like PIN handles) and creates a
    missing handle as a contributor: making a key never changes roles.
    """
    handle = (handle or "").strip()
    if role is not None:
        role = str(role).strip().lower()
        if role not in ("contributor", "verifier", "maintainer", "admin"):
            raise ValueError(f"bad role: {role}")
    if days is not None and (
        not isinstance(days, int) or isinstance(days, bool) or days <= 0
    ):
        raise ValueError("bad days: want a positive integer")
    raw = "sfd_" + secrets.token_urlsafe(32)
    digest = hashlib.sha256(raw.encode("utf-8")).hexdigest()
    now = int(time.time())
    expires_at = None if days is None else now + days * 86400
    row = conn.execute("SELECT id,role FROM users WHERE handle=?", (handle,)).fetchone()
    if row is None:
        # PIN handles are not case-sensitive: reuse the stored spelling.
        alt = conn.execute(
            "SELECT id,handle,role FROM users WHERE handle=? COLLATE NOCASE",
            (handle,),
        ).fetchone()
        if alt is not None:
            handle, row = str(alt[1]), (alt[0], alt[2])
    if row is None:
        conn.execute(
            "INSERT INTO users(handle,role,created_at) VALUES(?,?,?)",
            (handle, "contributor" if role is None else role, now),
        )
        row = conn.execute(
            "SELECT id,role FROM users WHERE handle=?", (handle,)
        ).fetchone()
    uid = int(row[0])
    if role is not None and row[1] != role:
        conn.execute("UPDATE users SET role=? WHERE id=?", (role, uid))
    conn.execute(
        "INSERT INTO tokens(user_id,token_sha256,label,created_at,expires_at)"
        " VALUES(?,?,?,?,?)",
        (uid, digest, label or "", now, expires_at),
    )
    return raw, expires_at


def add_alias_in(conn: sqlite3.Connection, alias: str, user_id: int) -> str:
    """Point a free-form attribution string at a user.

    Returns 'added', 'same' (already points there) or 'conflict:<handle>'
    when the alias belongs to another user (first mapping wins).
    """
    now = int(time.time())
    row = conn.execute(
        "SELECT user_id FROM handle_aliases WHERE alias=?", (alias,)
    ).fetchone()
    if row is not None:
        if int(row[0]) == int(user_id):
            return "same"
        other = conn.execute(
            "SELECT handle FROM users WHERE id=?", (int(row[0]),)
        ).fetchone()
        return "conflict:" + (str(other[0]) if other else "?")
    clash = conn.execute(
        "SELECT handle FROM users WHERE handle=? COLLATE NOCASE AND id!=?",
        (alias, user_id),
    ).fetchone()
    if clash:
        return "conflict:" + str(clash[0])
    conn.execute(
        "INSERT OR IGNORE INTO handle_aliases(alias,user_id,created_at) VALUES(?,?,?)",
        (alias, user_id, now),
    )
    return "added"


def resolve_alias_in(conn: sqlite3.Connection, alias: str) -> Optional[Dict[str, Any]]:
    """Canonical user for a free-form string: exact handle first, alias next."""
    user = get_user_by_handle_in(conn, alias)
    if user is not None:
        return user
    row = conn.execute(
        "SELECT u.id,u.handle,u.role FROM handle_aliases a"
        " JOIN users u ON u.id=a.user_id WHERE a.alias=?",
        (alias,),
    ).fetchone()
    if not row:
        return None
    return {"id": int(row[0]), "handle": str(row[1]), "role": str(row[2])}


def upsert_name_in(
    conn: sqlite3.Connection,
    fn_id: str,
    kind: str,
    subkey: str,
    name: str,
    by_handle: str,
    why: str,
    checked_at: Optional[int] = None,
) -> None:
    """One names row (idempotent: re-running the import changes nothing)."""
    if kind not in NAME_KINDS:
        raise ValueError(f"bad names kind: {kind!r}")
    if checked_at is None:
        checked_at = int(time.time())
    conn.execute(
        "INSERT OR REPLACE INTO"
        " names(fn_id,kind,subkey,name,by_handle,why,checked_at)"
        " VALUES(?,?,?,?,?,?,?)",
        (fn_id, kind, subkey, name, by_handle, why, checked_at),
    )


def get_names_in(conn: sqlite3.Connection, kind: str) -> List[Dict[str, Any]]:
    """All names rows of one kind, as dicts."""
    rows = conn.execute(
        "SELECT fn_id,subkey,name,by_handle,why,checked_at FROM names"
        " WHERE kind=? ORDER BY fn_id,subkey",
        (kind,),
    ).fetchall()
    return [
        {
            "fn_id": str(r[0]),
            "subkey": str(r[1]),
            "name": str(r[2]),
            "by": str(r[3]),
            "why": str(r[4]),
            "checked_at": int(r[5]),
        }
        for r in rows
    ]


def count_names_in(conn: sqlite3.Connection) -> Dict[str, int]:
    """Row counts per kind, plus member classes and user/alias totals."""
    out: Dict[str, int] = {}
    for kind in NAME_KINDS:
        row = conn.execute(
            "SELECT COUNT(*) FROM names WHERE kind=?", (kind,)
        ).fetchone()
        out[kind] = int(row[0]) if row else 0
    row = conn.execute(
        "SELECT COUNT(DISTINCT fn_id) FROM names WHERE kind='member'"
    ).fetchone()
    out["member_classes"] = int(row[0]) if row else 0
    for table in ("users", "handle_aliases"):
        row = conn.execute(f"SELECT COUNT(*) FROM {table}").fetchone()
        out[table] = int(row[0]) if row else 0
    return out


def export_names_in(conn: sqlite3.Connection) -> Dict[str, Any]:
    """names.json-shaped dict rebuilt from the table (for drift checks)."""
    names: Dict[str, Any] = {}
    for r in get_names_in(conn, "fn"):
        entry: Dict[str, Any] = {"name": r["name"], "by": r["by"], "why": r["why"]}
        if r["subkey"]:
            entry["decorated"] = r["subkey"]
        names[r["fn_id"]] = entry
    members: Dict[str, Any] = {}
    for r in get_names_in(conn, "member"):
        members.setdefault(r["fn_id"], {})[r["subkey"]] = {
            "name": r["name"],
            "by": r["by"],
            "why": r["why"],
        }
    data: Dict[str, Any] = {}
    for r in get_names_in(conn, "data"):
        entry = {"name": r["name"], "by": r["by"], "why": r["why"]}
        if r["subkey"]:
            entry["type"] = r["subkey"]
        data[r["fn_id"]] = entry
    return {"names": names, "members": members, "data": data}


def upsert_registry_entries_in(conn: sqlite3.Connection, items: List[tuple]) -> int:
    """Mirror verified-registry entries into SQLite (one row per registry key).

    items: (fn_key, entry_json) pairs. One transaction, so a batch of
    matches costs one fsync, not one per match. Returns rows written.
    Raises on failure: the caller decides whether a verify may survive it.
    """
    if not items:
        return 0
    now = int(time.time())
    conn.executemany(
        "INSERT OR REPLACE INTO registry_entries(fn_key,entry_json,updated_at)"
        " VALUES(?,?,?)",
        [(k, e, now) for k, e in items],
    )
    return len(items)


def delete_registry_entries_in(conn: sqlite3.Connection, keys: List[str]) -> int:
    """Drop mirrored entries (withdrawn matches). Returns rows removed."""
    if not keys:
        return 0
    n = 0
    for k in keys:
        cur = conn.execute("DELETE FROM registry_entries WHERE fn_key=?", (k,))
        n += cur.rowcount or 0
    return n


def count_registry_entries_in(conn: sqlite3.Connection) -> int:
    row = conn.execute("SELECT COUNT(*) FROM registry_entries").fetchone()
    return int(row[0]) if row else 0


def get_registry_entry_json_in(conn: sqlite3.Connection, fn_key: str) -> Optional[str]:
    row = conn.execute(
        "SELECT entry_json FROM registry_entries WHERE fn_key=?", (fn_key,)
    ).fetchone()
    return str(row[0]) if row else None


# -- shared claims (agents on this computer, no network) ---------------------
# All of these take a connection and run inside Store.write (the single
# writer queue) at the call site - never on the shared connection directly.

#: At most this many live shared claims per name (a runaway agent cannot
#: pin the whole queue).
SHARED_CLAIM_MAX_PER_NAME = 60


def ensure_contributor_in(
    conn: sqlite3.Connection, name: str, secret_hash: str
) -> None:
    """Register a shared-claims holder (last-writer-wins on the hash)."""
    name = (name or "").strip()
    if not name:
        raise ValueError("bad contributor name")
    conn.execute(
        "INSERT INTO contributors(name,secret_hash) VALUES(?,?)"
        " ON CONFLICT(name) DO UPDATE SET secret_hash=excluded.secret_hash",
        (name, str(secret_hash or "")),
    )


def shared_claim_get_in(
    conn: sqlite3.Connection, claim_id: str, now: Optional[int] = None
) -> Optional[Dict[str, Any]]:
    """The live shared claim on claim_id, or None (expired counts as free)."""
    now = int(time.time()) if now is None else int(now)
    row = conn.execute(
        "SELECT id,name,claimed_at,expires_at FROM shared_claims WHERE id=?",
        (str(claim_id),),
    ).fetchone()
    if not row or int(row[3]) <= now:
        return None
    return {
        "id": str(row[0]),
        "name": str(row[1]),
        "claimed_at": int(row[2]),
        "expires_at": int(row[3]),
    }


def shared_claim_put_in(
    conn: sqlite3.Connection,
    claim_id: str,
    name: str,
    claimed_at: int,
    expires_at: int,
) -> str:
    """Take (or refresh) a shared claim. Returns 'ok', 'held' or 'cap'.

    'held': a live row by another name blocks this one (deлеж loses).
    'cap': this name already holds SHARED_CLAIM_MAX_PER_NAME live claims.
    Re-put by the same name refreshes the lease ('ok').
    """
    claim_id, name = str(claim_id), (name or "").strip()
    if not claim_id or not name:
        raise ValueError("bad shared claim")
    now = int(time.time())
    row = conn.execute(
        "SELECT name,expires_at FROM shared_claims WHERE id=?", (claim_id,)
    ).fetchone()
    if row is not None:
        if int(row[1]) <= now:
            conn.execute("DELETE FROM shared_claims WHERE id=?", (claim_id,))
            row = None
        elif str(row[0]) != name and str(row[0]).lower() != name.lower():
            return "held"
        else:
            conn.execute(
                "UPDATE shared_claims SET name=?,claimed_at=?,expires_at=? WHERE id=?",
                (name, int(claimed_at), int(expires_at), claim_id),
            )
            return "ok"
    (count,) = conn.execute(
        "SELECT COUNT(*) FROM shared_claims WHERE name=? AND expires_at>?",
        (name, now),
    ).fetchone()
    if int(count) >= SHARED_CLAIM_MAX_PER_NAME:
        return "cap"
    conn.execute(
        "INSERT INTO shared_claims(id,name,claimed_at,expires_at) VALUES(?,?,?,?)",
        (claim_id, name, int(claimed_at), int(expires_at)),
    )
    return "ok"


def shared_claim_release_in(conn: sqlite3.Connection, claim_id: str, name: str) -> bool:
    """Release a shared claim held by name. False when it is not theirs."""
    cur = conn.execute(
        "DELETE FROM shared_claims WHERE id=? AND (name=? OR name=? COLLATE NOCASE)",
        (str(claim_id), name, name),
    )
    return bool(cur.rowcount)


def shared_claim_release_any_in(conn: sqlite3.Connection, claim_id: str) -> bool:
    """Release whatever holds claim_id (privileged release, cancel/verify)."""
    cur = conn.execute("DELETE FROM shared_claims WHERE id=?", (str(claim_id),))
    return bool(cur.rowcount)


def shared_claim_list_in(
    conn: sqlite3.Connection, now: Optional[int] = None
) -> List[Dict[str, Any]]:
    """All live shared claims, oldest first (expired rows are skipped)."""
    now = int(time.time()) if now is None else int(now)
    rows = conn.execute(
        "SELECT id,name,claimed_at,expires_at FROM shared_claims"
        " WHERE expires_at>? ORDER BY claimed_at ASC",
        (now,),
    ).fetchall()
    return [
        {
            "id": str(r[0]),
            "name": str(r[1]),
            "claimed_at": int(r[2]),
            "expires_at": int(r[3]),
        }
        for r in rows
    ]


def shared_claim_prune_in(conn: sqlite3.Connection, now: Optional[int] = None) -> int:
    """Drop expired shared-claim rows. Returns rows removed."""
    now = int(time.time()) if now is None else int(now)
    cur = conn.execute("DELETE FROM shared_claims WHERE expires_at<=?", (now,))
    return int(cur.rowcount or 0)


# -- runtime queue exclusions -----------------------------------------------
# The file is the contract; this table is its runtime mirror so the queue
# filter reads one indexed table instead of re-parsing JSON on every load.

#: The kinds the store keeps. File kinds 'library' and 'bink' both mean
#: library code, so both arrive here as 'lib'.
EXCLUSION_KINDS = ("nonstart", "lib", "tail")

_FILE_KIND_TO_STORE = {
    "nonstart": "nonstart",
    "tail": "tail",
    "lib": "lib",
    "library": "lib",
    "bink": "lib",
}


def normalise_exclusion_kind(kind: Any) -> Optional[str]:
    """Store kind for a queue_exclusions.json row, or None (not excludable)."""
    return _FILE_KIND_TO_STORE.get(str(kind or "").strip().lower())


def sync_exclusions_in(conn: sqlite3.Connection, items: List[tuple]) -> int:
    """Replace the exclusions mirror with items: (bin, va_int, kind, why).

    Returns rows stored. A full replace (not an upsert) so a start taken
    back out of queue_exclusions.json is queued again on the next load.
    """
    conn.execute("DELETE FROM exclusions")
    clean = []
    for b, va, kind, why in items:
        if kind not in EXCLUSION_KINDS:
            raise ValueError(f"bad exclusion kind: {kind!r}")
        try:
            va_int = int(va)
        except (TypeError, ValueError):
            raise ValueError(f"bad exclusion va: {va!r}")
        clean.append((str(b), va_int, str(kind), str(why or "")))
    conn.executemany("INSERT INTO exclusions(bin,va,kind,why) VALUES(?,?,?,?)", clean)
    return len(clean)


def list_exclusions_in(conn: sqlite3.Connection) -> List[Dict[str, Any]]:
    """All mirrored exclusions, as dicts (for the queue-load filter)."""
    rows = conn.execute(
        "SELECT bin,va,kind,why FROM exclusions ORDER BY bin,va"
    ).fetchall()
    return [
        {"bin": str(r[0]), "va": int(r[1]), "kind": str(r[2]), "why": str(r[3])}
        for r in rows
    ]


def count_exclusions_in(conn: sqlite3.Connection) -> int:
    row = conn.execute("SELECT COUNT(*) FROM exclusions").fetchone()
    return int(row[0]) if row else 0


# -- strict registry writes ---------------------------------------------------
# The mirror's PRIMARY KEY already refuses a duplicate fn_key; this insert
# says so out loud (sqlite3.IntegrityError) instead of silently replacing
# the first match. The caller maps it to "already verified": a revision of
# the stored text goes through the revise path, never through a new insert.


def insert_registry_entry_in(
    conn: sqlite3.Connection, fn_key: str, entry_json: str
) -> None:
    """Record one new registry entry. Raises sqlite3.IntegrityError when
    fn_key is already there ("already verified", credit stays with first)."""
    conn.execute(
        "INSERT INTO registry_entries(fn_key,entry_json,updated_at) VALUES(?,?,?)",
        (str(fn_key), str(entry_json), int(time.time())),
    )


# -- revision quality ---------------------------------------------------------
# One place for "is the new text of an already matched function worth
# keeping": still a byte-match, no more unchecked addresses, fewer
# placeholders when asked. Returns (accept, reason); reason is "" when the
# revision is kept, and names why not otherwise. The writer persists the
# registry only on accept, and verified_by is never touched by the caller.

_PLACEHOLDER_RE = None


def _placeholder_re():
    global _PLACEHOLDER_RE
    if _PLACEHOLDER_RE is None:
        import re as _re

        _PLACEHOLDER_RE = _re.compile(
            r"\b(?:sub|func|FUN|fn|loc)_[0-9A-Fa-f]{4,}"
            r"|\b(?:DAT|D|unk|byte|dword|word|flt|off)_[0-9A-Fa-f]{4,}"
            r"|\bm_[Ff]ield_?[0-9A-Fa-f]{1,4}\b"
            r"|\b[Ff]ield_?[0-9A-Fa-f]{2,4}\b"
        )
    return _PLACEHOLDER_RE


def count_placeholders(code: str) -> int:
    """Stand-in names left in the text (sub_…, DAT_…, m_Field08, …).

    Uses portal/tools/readability.py's grade when it imports (the same
    measure the browser's "clearer" check uses), else the bare regex.
    """
    try:
        import readability as _read  # noqa: PLC0415

        return int(_read.grade(code or "")["left"])
    except Exception:  # noqa: BLE001 - the regex is the offline fallback
        return len(_placeholder_re().findall(code or ""))


def revision_decision(
    old_code: str,
    new_code: str,
    old_unchecked: int,
    new_unchecked: int,
    verified: bool,
    only_if_clearer: bool = False,
) -> tuple:
    """Whether a re-verified text replaces the stored one.

    verified: the new text still compiles to the same bytes. old/new
    _unchecked: reloc_unverified counts then and now. only_if_clearer:
    keep it only when it leaves fewer placeholders to name.
    """
    old, new = (old_code or "").strip(), (new_code or "").strip()
    if not verified:
        return False, "It no longer compiles to the same bytes."
    if not new or new == old:
        return False, "Nothing changed."
    try:
        lo, hi = int(old_unchecked or 0), int(new_unchecked or 0)
    except (TypeError, ValueError):
        lo, hi = 0, 0
    if hi > lo:
        return (
            False,
            "It calls or reads something by a name the portal can't tie to an"
            " address. Keep the sub_… or DAT_… name for anything that isn't"
            " in reports/names.json.",
        )
    if only_if_clearer:
        was, now = count_placeholders(old), count_placeholders(new)
        if now >= was:
            return (
                False,
                f"It leaves {now} thing(s) to name; the stored text leaves {was}.",
            )
    return True, ""


# -- SQLite source of truth (v7): overlay / reopened / audit / aliases --------
# JSON files stay the generated views and rollback backups; these helpers are
# the write path and, unless SCARFACE_LEGACY=1, the read path. Every writer
# goes through Store.write (the single writer queue), one short transaction
# per call, WAL readers never blocked.


def upsert_task_progress_in(
    conn: sqlite3.Connection, task_id: str, entry: Dict[str, Any]
) -> None:
    """One overlay row (idempotent: re-running the migration changes nothing)."""
    now = int(time.time())
    try:
        exp = int(entry.get("claim_expires_at") or 0)
    except (TypeError, ValueError):
        exp = 0
    try:
        bmb = int(entry.get("best_matched_bytes") or 0)
    except (TypeError, ValueError):
        bmb = 0
    try:
        pct = float(entry.get("best_pct") or 0.0)
    except (TypeError, ValueError):
        pct = 0.0
    conn.execute(
        "INSERT INTO task_progress(task_id,status,claimed_by,claim_expires_at,"
        "best_matched_bytes,best_pct,best_by,best_cpp,scorer,decompme_slug,updated_at)"
        " VALUES(?,?,?,?,?,?,?,?,?,?,?)"
        " ON CONFLICT(task_id) DO UPDATE SET status=excluded.status,"
        "claimed_by=excluded.claimed_by,claim_expires_at=excluded.claim_expires_at,"
        "best_matched_bytes=excluded.best_matched_bytes,best_pct=excluded.best_pct,"
        "best_by=excluded.best_by,best_cpp=excluded.best_cpp,scorer=excluded.scorer,"
        "decompme_slug=excluded.decompme_slug,updated_at=excluded.updated_at",
        (
            str(task_id),
            str(entry.get("status") or "UNCLAIMED"),
            str(entry.get("claimed_by") or ""),
            exp,
            bmb,
            pct,
            str(entry.get("best_by") or ""),
            str(entry.get("best_cpp") or ""),
            str(entry.get("scorer") or ""),
            str(entry.get("decompme_slug") or ""),
            now,
        ),
    )


def list_task_progress_in(conn: sqlite3.Connection) -> Dict[str, Dict[str, Any]]:
    """Whole overlay as {task_id: entry} (the shape load_tasks applies)."""
    rows = conn.execute(
        "SELECT task_id,status,claimed_by,claim_expires_at,best_matched_bytes,"
        "best_pct,best_by,best_cpp,scorer,decompme_slug FROM task_progress"
    ).fetchall()
    return {
        str(r[0]): {
            "status": str(r[1]),
            "claimed_by": str(r[2]),
            "claim_expires_at": int(r[3]),
            "best_matched_bytes": int(r[4]),
            "best_pct": float(r[5]),
            "best_by": str(r[6]),
            "best_cpp": str(r[7]),
            "scorer": str(r[8]),
            "decompme_slug": str(r[9]),
        }
        for r in rows
    }


def count_task_progress_in(conn: sqlite3.Connection) -> int:
    row = conn.execute("SELECT COUNT(*) FROM task_progress").fetchone()
    return int(row[0]) if row else 0


def upsert_reopened_in(
    conn: sqlite3.Connection,
    fn_key: str,
    kind: str,
    why: str,
    raw: Optional[Dict[str, Any]] = None,
) -> None:
    """One withdrawn match (idempotent). raw is the whole match dict verbatim
    (kind/why/'was'), so the migration loses nothing."""
    now = int(time.time())
    entry_json = json.dumps(
        raw if raw is not None else {"key": fn_key, "kind": kind, "why": why},
        separators=(",", ":"),
        ensure_ascii=False,
    )
    conn.execute(
        "INSERT INTO reopened_matches(fn_key,kind,why,entry_json,checked_at) VALUES(?,?,?,?,?)"
        " ON CONFLICT(fn_key) DO UPDATE SET kind=excluded.kind,why=excluded.why,"
        "entry_json=excluded.entry_json,checked_at=excluded.checked_at",
        (str(fn_key), str(kind or ""), str(why or ""), entry_json, now),
    )


def list_reopened_in(conn: sqlite3.Connection) -> Dict[str, Dict[str, str]]:
    rows = conn.execute("SELECT fn_key,kind,why FROM reopened_matches").fetchall()
    return {str(r[0]): {"kind": str(r[1]), "why": str(r[2])} for r in rows}


def list_reopened_raw_in(conn: sqlite3.Connection) -> List[Dict[str, Any]]:
    """Whole match dicts verbatim (for the JSON view / drift checks)."""
    rows = conn.execute("SELECT entry_json FROM reopened_matches").fetchall()
    out = []
    for (blob,) in rows:
        try:
            out.append(json.loads(blob))
        except ValueError:
            continue
    return out


def count_reopened_in(conn: sqlite3.Connection) -> int:
    row = conn.execute("SELECT COUNT(*) FROM reopened_matches").fetchone()
    return int(row[0]) if row else 0


def _audit_ts(value: Any) -> int:
    """Epoch for an audit 'time': ints pass through, 'YYYY-MM-DD HH:MM:SS' parses."""
    if isinstance(value, bool):
        return 0
    if isinstance(value, (int, float)):
        return int(value)
    s = str(value or "").strip()
    if not s:
        return 0
    try:
        import datetime as _dt

        return int(_dt.datetime.strptime(s, "%Y-%m-%d %H:%M:%S").timestamp())
    except ValueError:
        return 0


def append_audit_in(
    conn: sqlite3.Connection,
    ts: int,
    user: str,
    action: str,
    detail: str = "",
    raw: Optional[Dict[str, Any]] = None,
) -> None:
    """One audit row. raw is the whole entry verbatim, so the JSON view
    rebuilds byte-identical (arbitrary keys: symbol/va/bytes)."""
    try:
        ts_i = int(ts)
    except (TypeError, ValueError):
        ts_i = int(time.time())
    entry_json = json.dumps(
        raw
        if raw is not None
        else {"time": ts_i, "user": user, "action": action, "detail": detail},
        separators=(",", ":"),
        ensure_ascii=False,
    )
    conn.execute(
        "INSERT INTO audit_log(ts,user,action,detail,entry_json) VALUES(?,?,?,?,?)",
        (ts_i, str(user or ""), str(action or ""), str(detail or ""), entry_json),
    )


def list_audit_in(conn: sqlite3.Connection, limit: int = 250) -> list:
    """Newest-first entries, verbatim (the decomp_audit_log.json shape)."""
    rows = conn.execute(
        "SELECT entry_json,ts,user,action,detail FROM audit_log ORDER BY id DESC LIMIT ?",
        (max(1, min(int(limit or 250), 5000)),),
    ).fetchall()
    out = []
    for blob, ts, user, action, detail in rows:
        try:
            entry = json.loads(blob) if blob and blob != "{}" else None
        except ValueError:
            entry = None
        if isinstance(entry, dict) and entry:
            out.append(entry)
        else:
            out.append(
                {
                    "time": int(ts),
                    "user": str(user),
                    "action": str(action),
                    "detail": str(detail),
                }
            )
    return out


def count_audit_in(conn: sqlite3.Connection) -> int:
    row = conn.execute("SELECT COUNT(*) FROM audit_log").fetchone()
    return int(row[0]) if row else 0


def upsert_contributor_alias_in(
    conn: sqlite3.Connection, alias: str, canonical: str
) -> str:
    """Verbatim alias row (first spelling wins, like the JSON). Returns 'added'/'same'."""
    now = int(time.time())
    row = conn.execute(
        "SELECT canonical FROM contributor_aliases WHERE alias=?", (str(alias),)
    ).fetchone()
    if row is not None:
        return "same" if str(row[0]) == str(canonical) else "conflict:" + str(row[0])
    conn.execute(
        "INSERT OR IGNORE INTO contributor_aliases(alias,canonical,updated_at)"
        " VALUES(?,?,?)",
        (str(alias), str(canonical), now),
    )
    return "added"


def list_contributor_aliases_in(conn: sqlite3.Connection) -> Dict[str, str]:
    rows = conn.execute("SELECT alias,canonical FROM contributor_aliases").fetchall()
    return {str(r[0]): str(r[1]) for r in rows}


def export_task_progress_json_in(conn: sqlite3.Connection) -> Dict[str, Any]:
    """Overlay rows in the task_progress_state.json shape (for drift checks)."""
    return dict(list_task_progress_in(conn))


def export_reopened_json_in(conn: sqlite3.Connection) -> Dict[str, Any]:
    items = [
        {"key": k, "kind": v["kind"], "why": v["why"]}
        for k, v in sorted(list_reopened_in(conn).items())
    ]
    return {"schema": "scarface_reopened_matches_v1", "matches": items}


def export_audit_json_in(conn: sqlite3.Connection, limit: int = 250) -> list:
    """Newest-first list like decomp_audit_log.json (time/user/action/detail)."""
    out = []
    for r in list_audit_in(conn, limit):
        out.append(
            {
                "time": r["time"],
                "user": r["user"],
                "action": r["action"],
                "detail": r["detail"],
            }
        )
    return out
# -- migrated flag: is SQLite the source of truth yet? -----------------------
# The migration script sets meta.sotr_migrated=1 after a clean backfill
# (losses=0). Server reads prefer the store only when the flag is there;
# before that every read is the JSON backup, exactly like SCARFACE_LEGACY=1.
# A bare ":memory:" database never carries the flag (fresh and empty).

SOTR_FLAG_KEY = "sotr_migrated"


def is_sotr_in(conn: sqlite3.Connection) -> bool:
    """Whether this database finished a clean JSON->SQLite migration."""
    try:
        row = conn.execute(
            "SELECT value FROM meta WHERE key=?", (SOTR_FLAG_KEY,)
        ).fetchone()
    except Exception:
        return False
    return bool(row) and str(row[0]) == "1"


def set_sotr_in(conn: sqlite3.Connection) -> None:
    """Mark the migration done (called once, after verify reports losses=0)."""
    conn.execute(
        "INSERT INTO meta(key,value) VALUES(?,?)"
        " ON CONFLICT(key) DO UPDATE SET value=excluded.value",
        (SOTR_FLAG_KEY, "1"),
    )


def delete_registry_entries_by_keys_in(conn: sqlite3.Connection, keys) -> int:
    """Drop mirror rows (withdrawn matches stay only in reopened_matches)."""
    n = 0
    for k in keys:
        cur = conn.execute("DELETE FROM registry_entries WHERE fn_key=?", (str(k),))
        n += cur.rowcount or 0
    return n


def reopened_hides_in(reopened_row: dict, registry_entry: dict) -> bool:
    """Whether a reopened key stays out of the effective verified set.

    Same rule as check_repo.withdrawn_matches: a protection-kind withdrawal
    that was matched again with the protection-removed copy
    (ref=unprotected) counts as verified; any other withdrawn key does not.
    """
    if not isinstance(reopened_row, dict):
        return True
    if str(reopened_row.get("kind") or "") != "protection":
        return True
    entry = registry_entry if isinstance(registry_entry, dict) else {}
    return str(entry.get("ref") or "") != "unprotected"
