#!/usr/bin/env python3
"""
Scarface: The World Is Yours — matching-decompilation portal server.

    python portal/decomp_portal_server.py      (Windows; opens http://127.0.0.1:8085)
    python3 portal/decomp_portal_server.py    (Linux/macOS; runs cl.exe under wibo or Wine)

Environment variables:
    SCARFACE_HOST         interface to listen on (default 127.0.0.1 — local only)
    SCARFACE_PORT         port (default 8085)
    SCARFACE_WEB_ORIGINS  comma-separated browser origins allowed to call the
                          API cross-site (default: same-origin only, i.e.
                          localhost). Each entry is a full origin such as
                          http://192.168.0.10:8000, or "null" for a file://
                          page. Needed for the remote split (a static page on
                          another machine calling this portal's /api/* and
                          /download/*). Empty/other origins stay refused.
                          Built in while the server listens on localhost (no env
                          needed): "null" (a file:// copy opened with
                          START_UI.bat) and http://127.0.0.1:8000 +
                          http://localhost:8000 (START_UI.bat serve mode).
                          A foreign LAN origin is only ever allowed through an
                          explicit SCARFACE_WEB_ORIGINS entry, on a trusted
                          network only.
    SCARFACE_MAINTAINERS  comma-separated handles allowed to use "Sync to GitHub"
    SCARFACE_NO_BROWSER   set to 1 to not open a browser on start
    SCARFACE_REPO_URL     GitHub page linked from the site (default: this checkout's "origin" remote)

Verification rules live in portal/tools/msvc_verify.py and are shared with portal/verify.py and
portal/scripts/reverify_all.py. Progress and the leaderboard are computed from
reports/verified_registry.json — never from hard-coded numbers.
"""

from __future__ import annotations

import base64
import datetime as dt
import hashlib
import hmac
import json
import os
import queue as queue_mod
import re
import secrets
import struct
import subprocess
import sys
import threading
import time
import urllib.error
import urllib.parse
import urllib.request
from collections import Counter, defaultdict, deque
from http.server import BaseHTTPRequestHandler, ThreadingHTTPServer
from pathlib import Path
from typing import Dict, List, Optional, Tuple

PORTAL_DIR = Path(__file__).resolve().parent  # portal/: the server, its page and tools
BASE_DIR = PORTAL_DIR.parent  # the project folder: binaries/, reports/, ...
sys.path.insert(0, str(PORTAL_DIR / "tools"))

import msvc_verify as MV  # noqa: E402
import descriptions as DESC  # noqa: E402
from disasm_synth import disassemble, synthesize_all, synthesize_cpp  # noqa: E402
import decompme as DME  # noqa: E402
import lookalikes as LA  # noqa: E402
import game_files as GF  # noqa: E402
import names as NAMES  # noqa: E402
import class_merge as CM  # noqa: E402
import error_reports as ER  # noqa: E402
import xb_to_pc as X2P  # noqa: E402
import good_first as GOOD  # noqa: E402
import readability as READ  # noqa: E402
import discord_feed as DISCORD  # noqa: E402
import media as MEDIA  # noqa: E402
import p3d_gltf as P3G  # noqa: E402
import blender_export as BX  # noqa: E402
import movies as MOVIES  # noqa: E402
import textures as TEXTURES  # noqa: E402
import game_assets as GA  # noqa: E402
import web_security as WS  # noqa: E402

sys.path.insert(0, str(PORTAL_DIR / "scripts"))
import extract_scripts as ES  # noqa: E402
import registry_outputs as RO  # noqa: E402
from registry_outputs import replace_file, temporary_for, write_outputs  # noqa: E402
from sf_binaries import BinaryImage  # noqa: E402
import ps2_binary as PB  # noqa: E402
import ps2_shapes as PSH  # noqa: E402
import ps2_overlay as PO  # noqa: E402
import ps2_verify as PV  # noqa: E402
from cpp_policy import check_genuine_cpp, format_violations  # noqa: E402
import server_store as STORE  # noqa: E402
import sqlite_source as SQLSRC  # noqa: E402 (SQLite source of truth, JSON fallback)
import machine_api as MAPI  # noqa: E402
import portal_log as PLOG  # noqa: E402

log = PLOG.get_logger()

# Access-latency percentiles: every response appends its time here; every
# _ACCESS_SUMMARY_EVERY requests one summary line goes to the log
# (p50/p95/max). Cheap, no extra threads.
_ACCESS_LATENCIES: deque = deque(maxlen=512)
_ACCESS_COUNT = 0
_ACCESS_SUMMARY_EVERY = 200


def _note_access_latency(ms: float) -> None:
    """Remember one response time; log p50/p95/max every N requests."""
    global _ACCESS_COUNT
    try:
        _ACCESS_COUNT += 1
        _ACCESS_LATENCIES.append(float(ms))
        if _ACCESS_COUNT % _ACCESS_SUMMARY_EVERY:
            return
        ordered = sorted(_ACCESS_LATENCIES)
        if not ordered:
            return

        def _pct(q: float) -> float:
            return ordered[min(len(ordered) - 1, max(0, int(q * len(ordered))))]

        log.info(
            "access latency over last %d requests (n=%d): p50 %.1f ms, p95 %.1f ms, max %.1f ms",
            len(ordered),
            _ACCESS_COUNT,
            _pct(0.50),
            _pct(0.95),
            ordered[-1],
        )
    except Exception:  # noqa: BLE001 - access stats never break a response
        pass


BINARIES = {
    "pc": BASE_DIR / "binaries" / "Scarface.exe",
    "xb": BASE_DIR / "binaries" / "default.xbe",
    "proto": BASE_DIR / "binaries" / "game.xbe",
    "ps2": BASE_DIR / "binaries" / "SLUS_211.11",
    # the PS2 program's code overlays, copied out of the PS2 disc at start (portal/scripts/extract_scripts.py)
    **{o.bin: PO.path_for(BASE_DIR / "binaries", o.bin) for o in PO.OVERLAYS},
}
RECON_DIR = BASE_DIR / "reconstructed_src"
REPORTS_DIR = BASE_DIR / "reports"
PRIVATE_DIR = PORTAL_DIR / "private"  # gitignored
AUTH_JSON = PRIVATE_DIR / "contributor_tokens.json"
LEGACY_AUTH_JSON = REPORTS_DIR / "contributor_tokens.json"
REGISTRY_JSON = REPORTS_DIR / "verified_registry.json"
QUEUE_JSON = REPORTS_DIR / "full_remaining_queue.json"
OVERLAY_JSON = REPORTS_DIR / "task_progress_state.json"
AUDIT_JSON = REPORTS_DIR / "decomp_audit_log.json"
ERRORS_LOG = (
    PRIVATE_DIR / "portal_errors.log"
)  # this computer's error reports (gitignored; never sent by the portal)
PARTIAL_CPP = RECON_DIR / "Partial_Proven_Checkpoints.cpp"
INDEX_HTML = PORTAL_DIR / "website_kit" / "index.html"
HANDOFF_MD = BASE_DIR / "docs" / "SCARFACE_DECOMP_AI_HANDOFF.md"
INCLUDE_DIR = RECON_DIR / "include"
SCRIPTS_DIR = BASE_DIR / "binaries" / "scripts_and_data"
# Sounds, textures, models, videos: copied out of the person's own game files, for their own use only
GAME_FILES = GA.Job(BASE_DIR / "binaries")
BLENDER = BX.CityJob(BASE_DIR / "binaries")


class _Kept:
    """The last few decoded sounds (or made movies), up to a size, the most recently used kept."""

    def __init__(self, limit: int):
        self.limit, self.size, self._items, self._lock = limit, 0, {}, threading.Lock()

    def get(self, key):
        with self._lock:
            hit = self._items.pop(key, None)
            if hit is not None:
                self._items[key] = hit  # most recently used last
            return hit[0] if hit is not None else None

    def put(self, key, value, size: int) -> None:
        with self._lock:
            old = self._items.pop(key, None)
            if old is not None:
                self.size -= old[1]
            self._items[key] = (value, size)
            self.size += size
            while self.size > self.limit and len(self._items) > 1:
                _k, (_v, n) = next(iter(self._items.items()))
                del self._items[_k]
                self.size -= n


SOUNDS = _Kept(400 << 20)
MOVIES_JOB = MOVIES.MovieJob(BASE_DIR / "binaries")
TEXTURE_JOB = TEXTURES.TextureJob(BASE_DIR / "binaries")
SPEED_FILE = BASE_DIR / "binaries" / "portal_speed.json"


def _an_hour(h) -> bool:
    return isinstance(h, (int, float)) and not isinstance(h, bool) and 0 <= h <= 24


def speed_settings() -> dict:
    """The Speed switches (binaries/portal_speed.json): every processor core, and the graphics card; and the
    In Blender box's choices: the Xbox tones, frames a second, and the city's time of day (None: as stored) and weather."""
    try:
        d = json.loads(SPEED_FILE.read_text(encoding="utf-8"))
    except (OSError, ValueError):
        d = {}
    return {
        "cores": d.get("cores") is not False,
        "gpu": d.get("gpu") is not False,
        "xbox_look": d.get("xbox_look") is True,
        "fps": d.get("fps") if d.get("fps") in BX.FRAME_RATES else 30,
        "city_hour": d.get("city_hour") if _an_hour(d.get("city_hour")) else None,
        "city_weather": "rain" if d.get("city_weather") == "rain" else "clear",
    }


def apply_texture_look(on: bool) -> None:
    """Exports for Blender give PC textures the Xbox's tones when on. Kept in the environment so the city
    export's helper processes, started from this one, do the same."""
    if on:
        os.environ[BX.P3G.LOOK_ENV] = "xbox"
    else:
        os.environ.pop(BX.P3G.LOOK_ENV, None)


GAME_FILES.use_cores = lambda: speed_settings()["cores"]
BLENDER.use_cores = lambda: speed_settings()["cores"]
MOVIES_JOB.use_gpu = lambda: speed_settings()["gpu"]
apply_texture_look(speed_settings()["xbox_look"])
# a copy moves the files the exports read: never at the same time
GAME_FILES.busy = lambda: (
    "The city is being exported for Blender from your copied files. Wait for it to "
    "finish, or stop it, then copy."
    if BLENDER.running
    else "The textures are being exported from your copied files. Wait for that to finish, "
    "or stop it, then copy."
    if TEXTURE_JOB.running
    else ""
)
BLENDER.busy = lambda: (
    "Your game files are being copied. Export the city when that's done."
    if GAME_FILES.running
    else ""
)
TEXTURE_JOB.busy = lambda: (
    "Your game files are being copied. Export the textures when that's done."
    if GAME_FILES.running
    else ""
)

HOST = os.environ.get("SCARFACE_HOST", "127.0.0.1")
PORT = int(os.environ.get("SCARFACE_PORT", "8085"))


def _parse_web_origins(raw: str) -> set:
    """Allowed browser origins for cross-site API calls (SCARFACE_WEB_ORIGINS).

    Comma- or semicolon-separated full origins such as
    "http://192.168.0.10:8000, http://localhost:8000", or "null" for a
    file:// page (whose Origin header is the literal string "null").
    Anything without an http(s) scheme is ignored; paths are dropped, so
    "http://host:8000/index.html" allows the whole "http://host:8000" origin.
    Empty by default: same-origin calls only (localhost)."""
    out = set()
    for part in (raw or "").replace(";", ",").split(","):
        p = part.strip().lower().rstrip("/")
        if not p:
            continue
        if p == "null":
            out.add("null")
            continue
        try:
            u = urllib.parse.urlparse(p)
        except ValueError:
            continue
        if u.scheme not in ("http", "https") or not u.netloc:
            continue
        out.add(f"{u.scheme}://{u.netloc}")
    return out


WEB_ORIGINS = _parse_web_origins(os.environ.get("SCARFACE_WEB_ORIGINS", ""))

#: Page origins that work without any SCARFACE_WEB_ORIGINS, while the server
#: itself listens on localhost: START_UI.bat's file:// copy (whose Origin is
#: the literal string "null") and its serve mode (a tiny static server on
#: http://127.0.0.1:8000). Same computer, no env, no setup.
LOCAL_PAGE_ORIGINS = frozenset(
    {"null", "http://127.0.0.1:8000", "http://localhost:8000"}
)


def _local_page_ok() -> bool:
    """True while this server answers localhost only (SCARFACE_HOST default)."""
    return HOST in ("127.0.0.1", "localhost", "::1")


def _request_origin_norm(headers) -> str:
    """The request's Origin header, normalised like WEB_ORIGINS entries."""
    try:
        raw = (headers.get("Origin") or "").strip()
    except AttributeError:
        return ""
    if raw.lower() == "null":
        return "null"
    return raw.lower().rstrip("/")


def _web_origin_allowed(origin_norm: str) -> bool:
    """True when an allowed static page made this call (remote split).

    Besides the explicit SCARFACE_WEB_ORIGINS entries, a localhost server
    always accepts its own client's pages: the file:// copy (origin "null")
    and serve mode (http://127.0.0.1:8000). A page on another machine is
    only accepted through an explicit SCARFACE_WEB_ORIGINS entry."""
    if not origin_norm:
        return False
    if origin_norm in WEB_ORIGINS:
        return True
    return _local_page_ok() and origin_norm in LOCAL_PAGE_ORIGINS


REMOTE_API_PREFIXES = ("/api/", "/download/")
MAINTAINERS = {
    h.strip()
    for h in os.environ.get("SCARFACE_MAINTAINERS", "RRutherrfordd (Founder)").split(
        ","
    )
    if h.strip()
}
MIN_NEW_PIN_LEN = 8
MAX_BODY = 48 * 1024 * 1024
OVERLAY_SCORER = (
    "msvc_verify_v2"  # checkpoints scored by the old (truncating) verifier are reset
)

STATE_LOCK = threading.RLock()
AUTH_LOCK = threading.Lock()
OVERLAY_LOCK = threading.Lock()
STORE_DB_PATH = PRIVATE_DIR / "portal_tools.db"
_STORE_INSTANCE = None


def tool_store():
    """SQLite store for machine API (WAL, single-writer queue). Never touches game files."""
    global _STORE_INSTANCE
    if _STORE_INSTANCE is None:
        _STORE_INSTANCE = STORE.Store(STORE_DB_PATH)
    return _STORE_INSTANCE


# =========================================================================== #
# Async verify jobs: POST /api/verify and POST /api/v1/tools/verify answer at
# once with 202 {job_id, status_url} and compile on a small worker pool, so a
# 60-70 s compile no longer holds its HTTP connection. ?sync=1 keeps the old
# blocking answer for scripts and old clients. GET /api/job/<id> reports
# queued/running/done and pages the diff. Job state lives in the SQLite store
# (verify_jobs table) through its single-writer queue; the pool itself is a few
# daemon threads, like the look-alike porter further below.
# =========================================================================== #

_VERIFY_LOCK = threading.Condition(threading.RLock())
_VERIFY_PENDING: deque = deque()  # (job_id, Store) in arrival order
_VERIFY_ACTIVE = 0  # jobs compiling right now
_VERIFY_WORKERS: List[threading.Thread] = []
_VERIFY_MAX_THREADS = 8
_VERIFY_LIMITS_TTL = 2.0
_VERIFY_LIMITS_CACHE = {"at": 0.0, "workers": 3, "qmax": 32, "store": None}


class VerifyQueueFull(Exception):
    """The pool and its waiting line are both full: answer 429 + Retry-After."""

    def __init__(self, position: int, retry_after: int):
        super().__init__("Verify queue is full.")
        self.position = position
        self.retry_after = retry_after


def _verify_limits(store) -> Tuple[int, int]:
    """(concurrent compiles, waiting jobs) from server_limits.

    Read through the store's single-writer queue (never the shared connection
    directly: pool threads and request threads must not step on it at once)
    and cached briefly, so the pool loop does not hit SQLite on every wakeup.
    PATCH /api/admin/limits resets the cache through _note_limits_changed.
    """
    now = time.time()
    with _VERIFY_LOCK:
        if (
            _VERIFY_LIMITS_CACHE["store"] is store
            and now - _VERIFY_LIMITS_CACHE["at"] < _VERIFY_LIMITS_TTL
        ):
            return _VERIFY_LIMITS_CACHE["workers"], _VERIFY_LIMITS_CACHE["qmax"]

    def _read(conn):
        rows = dict(
            conn.execute(
                "SELECT key,value FROM server_limits WHERE key IN"
                " ('verify_workers','verify_queue_max')"
            ).fetchall()
        )
        return rows.get("verify_workers", "3"), rows.get("verify_queue_max", "32")

    try:
        w_s, q_s = store.write(_read)
        workers, qmax = int(w_s), int(q_s)
    except Exception:  # noqa: BLE001 - a bad store never kills the pool
        workers, qmax = 3, 32
    workers, qmax = max(1, min(workers, _VERIFY_MAX_THREADS)), max(1, min(qmax, 1000))
    with _VERIFY_LOCK:
        _VERIFY_LIMITS_CACHE.update(
            {"at": time.time(), "workers": workers, "qmax": qmax, "store": store}
        )
    return workers, qmax


def _note_limits_changed() -> None:
    """Drop the cached pool limits (after PATCH /api/admin/limits)."""
    with _VERIFY_LOCK:
        _VERIFY_LIMITS_CACHE["at"] = 0.0


def _ensure_verify_workers_locked(workers: int) -> None:
    """Start pool threads up to the limit (call with _VERIFY_LOCK held)."""
    global _VERIFY_WORKERS
    _VERIFY_WORKERS = [t for t in _VERIFY_WORKERS if t.is_alive()]
    while len(_VERIFY_WORKERS) < min(workers, _VERIFY_MAX_THREADS):
        th = threading.Thread(
            target=_verify_worker_loop, name="verify-job", daemon=True
        )
        th.start()
        _VERIFY_WORKERS.append(th)


def _verify_job_row(store, job_id: str):
    """One verify_jobs row through the store's single-writer queue, so pool
    threads, request threads and the writer never step on the connection."""
    return store.write(
        lambda conn: conn.execute(
            "SELECT kind,request_json,status,result_json FROM verify_jobs"
            " WHERE job_id=?",
            (job_id,),
        ).fetchone()
    )


def verify_job_enqueue(store, kind: str, request: dict, idempotency_key: str = ""):
    """Queue one compile. Returns (job_id, is_new); a repeated
    idempotency_key returns the first call's job. Raises VerifyQueueFull
    when the pool and the waiting line are both full."""
    key = (idempotency_key or "").strip() or None
    if key:
        row = store.write(
            lambda conn: conn.execute(
                "SELECT job_id FROM verify_jobs WHERE idempotency_key=?", (key,)
            ).fetchone()
        )
        if row:
            return str(row[0]), False
    workers, qmax = _verify_limits(store)
    with _VERIFY_LOCK:
        global _VERIFY_ACTIVE
        _ensure_verify_workers_locked(workers)
        if _VERIFY_ACTIVE + len(_VERIFY_PENDING) >= workers + qmax:
            # The pool is busy and the waiting line is full (counted together,
            # so a worker that has not picked its job up yet cannot hide a
            # full line).
            raise VerifyQueueFull(
                len(_VERIFY_PENDING), min(120, 15 + 5 * len(_VERIFY_PENDING))
            )
        job_id = STORE.new_id("job_")
        now = MAPI.now_ts()

        def _ins(conn):
            conn.execute(
                "INSERT INTO verify_jobs(job_id,idempotency_key,kind,status,"
                "request_json,created_at) VALUES(?,?,?,?,?,?)"
                " ON CONFLICT(idempotency_key) DO NOTHING",
                (job_id, key, kind, "queued", json.dumps(request), now),
            )

        store.write(_ins)
        if key:
            # A concurrent retry may have won the race: its job stands.
            row = store.write(
                lambda conn: conn.execute(
                    "SELECT job_id FROM verify_jobs WHERE idempotency_key=?", (key,)
                ).fetchone()
            )
            if row and str(row[0]) != job_id:
                return str(row[0]), False
        _VERIFY_PENDING.append((job_id, store))
        _VERIFY_LOCK.notify()
        return job_id, True


def _verify_worker_loop() -> None:
    while True:
        with _VERIFY_LOCK:
            global _VERIFY_ACTIVE
            while True:
                try:
                    workers, _ = _verify_limits(tool_store())
                except Exception:  # noqa: BLE001 - a bad store never kills the pool
                    workers = 3
                if _VERIFY_PENDING and _VERIFY_ACTIVE < workers:
                    break
                _VERIFY_LOCK.wait(timeout=5.0)
            job_id, store = _VERIFY_PENDING.popleft()
            _VERIFY_ACTIVE += 1
        try:
            _run_verify_job(store, job_id)
        except Exception:  # noqa: BLE001 - one bad job never kills the pool
            log.exception("verify job %s failed", job_id)
            try:
                _finish_verify_job(
                    store,
                    job_id,
                    {"ok": False, "error": "Server error while verifying."},
                )
            except Exception:  # noqa: BLE001
                pass
        finally:
            with _VERIFY_LOCK:
                _VERIFY_ACTIVE -= 1
                _VERIFY_LOCK.notify_all()


def _run_verify_job(store, job_id: str) -> None:
    row = _verify_job_row(store, job_id)
    if not row or row[2] != "queued":
        return
    kind, req_s = str(row[0]), str(row[1] or "{}")
    try:
        req = json.loads(req_s)
        if not isinstance(req, dict):
            raise ValueError("bad job request")
    except ValueError:
        _finish_verify_job(store, job_id, {"ok": False, "error": "Bad job request."})
        return
    store.write(
        lambda conn: conn.execute(
            "UPDATE verify_jobs SET status='running',started_at=? WHERE job_id=?",
            (MAPI.now_ts(), job_id),
        )
    )
    try:
        if kind == "portal":
            out, _code = _portal_verify_execute(
                req.get("id"), req, req.get("_user", "")
            )
        elif kind == "tools":
            out = _tools_verify_execute(store, req)
        else:
            out = {"ok": False, "error": "Unknown job kind."}
    except Exception as e:  # noqa: BLE001 - the job reports the error, not a traceback
        log.exception("verify job %s failed while compiling", job_id)
        out = {"ok": False, "error": f"Server error: {type(e).__name__}: {e}"}
    _finish_verify_job(store, job_id, out)


def _finish_verify_job(store, job_id: str, out: dict) -> None:
    def _done(conn):
        conn.execute(
            "UPDATE verify_jobs SET status='done',result_json=?,finished_at=?"
            " WHERE job_id=?",
            (json.dumps(out), MAPI.now_ts(), job_id),
        )

    store.write(_done)


def _job_diff_lines(result: dict) -> List[str]:
    """Full diff text of a finished job, one line per row (for paging)."""
    details = result.get("diff_details")
    if isinstance(details, list) and details:
        lines = []
        for d in details:
            if isinstance(d, dict):
                lines.append(
                    f"{d.get('status', '')} {d.get('address', '')} {d.get('target', '')}".strip()
                )
            else:
                lines.append(str(d))
        return lines
    head = result.get("diff_head")
    if isinstance(head, str) and head:
        return head.splitlines()
    return []


def _machine_task_snapshot(fn_id: str):
    """A copy of one work-queue task by id or "bin:0xVA" (for the verify job
    workers, which have no Handler)."""
    if not fn_id:
        return None
    with STATE_LOCK:
        if fn_id in TASK_BY_ID:
            return dict(TASK_BY_ID[fn_id])
        for t in ALL_TASKS:
            if f"{t.get('bin')}:0x{int(t.get('fva_int', 0)):08X}" == fn_id:
                return dict(t)
    return None


def _resolve_candidate_request(store, body) -> tuple:
    """C++ for one verify: candidate_cpp as sent, or blob_id+edits. ("", "")
    when neither names anything."""
    if (
        isinstance(body.get("candidate_cpp"), str)
        and body.get("candidate_cpp", "").strip()
    ):
        cpp = str(body["candidate_cpp"])
        blob_id = STORE.sha256_hex(cpp.encode("utf-8", "replace"))
        return cpp, blob_id
    blob_id = str(body.get("blob_id", "") or "")
    edits = body.get("edits", [])
    row = (
        store.conn.execute(
            "SELECT cpp_text FROM blobs WHERE blob_id=?", (blob_id,)
        ).fetchone()
        if blob_id
        else None
    )
    if not row:
        return "", ""
    cpp = str(row[0])
    if isinstance(edits, list):
        for e in edits:
            if not isinstance(e, dict):
                continue
            old, new = (
                e.get("old", e.get("search", "")),
                e.get("new", e.get("replace", "")),
            )
            if old and new is not None and old in cpp:
                cpp = cpp.replace(str(old), str(new), 1)
    elif isinstance(edits, str) and edits.strip():
        cpp = edits
    return cpp, STORE.sha256_hex(cpp.encode("utf-8", "replace"))


def _portal_verify_execute(task_id, body: dict, user: str) -> Tuple[dict, int]:
    """The whole of POST /api/verify after sign-in (also run by the async job
    workers): compile, compare, record. Returns (response object, HTTP code)."""
    code = body.get("cpp_code") or ""
    tool = (body.get("tool_used") or "").strip()[:120]
    with STATE_LOCK:
        t = TASK_BY_ID.get(task_id)
        if not t:
            return {"ok": False, "error": "Function not found."}, 404
        already = t["status"] == "VERIFIED"
        if not already and (t["status"] != "CLAIMED" or t.get("claimed_by") != user):
            return {"ok": False, "error": "Claim the function before compiling."}, 403
    tv, bad = submission_task(t, body)
    if bad:
        return {"ok": False, "error": bad}, 400
    _v0 = time.time()
    res = run_verify(
        tv, code, str(body.get("object_b64") or ""), str(body.get("slug") or "")
    )  # outside the lock
    _vms = (time.time() - _v0) * 1000.0
    if not res.get("ok"):
        log.info(
            "verify %s by %s: compile/policy fail in %.0f ms",
            t["id"],
            user,
            _vms,
            extra={"user": user, "fn_id": t["id"], "latency_ms": round(_vms, 1)},
        )
        return res, 200
    newly = False
    with STATE_LOCK:
        if not already and (t["status"] != "CLAIMED" or t.get("claimed_by") != user):
            log.info(
                "verify 409: claim on %s expired while compiling (%s)",
                t["id"],
                user,
                extra={"user": user, "fn_id": t["id"]},
            )
            return (
                {
                    "ok": False,
                    "error": "Your claim expired or was released while compiling.",
                },
                409,
            )
        if not already and res["matched_bytes"] > t.get("best_matched_bytes", 0):
            t.update(
                best_matched_bytes=res["matched_bytes"],
                best_pct=res["match_percent"],
                best_by=user,
                best_cpp=code,
                best_diff_details=res["diff_details"],
            )
            save_overlay(t)
        if not res["verified"] and not already:
            log.debug(
                "verify %s by %s: partial %d/%d B (%.1f%%) in %.0f ms",
                t["id"],
                user,
                res.get("matched_bytes", 0),
                res.get("total_bytes", 0),
                res.get("match_percent", 0.0),
                _vms,
                extra={
                    "user": user,
                    "fn_id": t["id"],
                    "latency_ms": round(_vms, 1),
                },
            )
        if res["verified"] and not already:
            record_verified(
                tv,
                code,
                user,
                tool,
                res,
                what=clean_what(body.get("what")),
                how=str(body.get("what_how") or ""),
            )
            if tv is not t:
                t["match_substr"] = tv.get("match_substr", "")
            t.update(status="VERIFIED", claimed_by="", claim_expires_at=0)
            save_overlay(t)
            append_audit(
                {
                    "time": stamp(),
                    "user": user,
                    "action": "VERIFIED",
                    "symbol": t["symbol"],
                    "va": t["va"],
                    "bytes": f"{t['size']}/{t['size']} B",
                }
            )
            newly = True
            log.info(
                "verify %s by %s: VERIFIED %d/%d B in %.0f ms",
                t["id"],
                user,
                res.get("matched_bytes", 0),
                res.get("total_bytes", 0),
                _vms,
                extra={
                    "user": user,
                    "fn_id": t["id"],
                    "latency_ms": round(_vms, 1),
                },
            )
        revised, not_kept = False, ""
        if already and body.get("keep_revision"):
            not_kept = revise_verified(
                t, code, user, res, clearer=bool(body.get("only_if_clearer"))
            )
            revised = not not_kept
        if revised:
            append_audit(
                {
                    "time": stamp(),
                    "user": user,
                    "action": "REVISED",
                    "symbol": t["symbol"],
                    "va": t["va"],
                }
            )
        out = dict(res)
        entry = REGISTRY["entries"].get(task_key(t))
        out.update(
            newly_promoted=newly,
            revised=revised,
            not_kept=not_kept,
            saved_to=RO.entry_path(entry)
            if entry and t["status"] == "VERIFIED"
            else "",
            progress=progress(),
            leaderboard=leaderboard(),
            task=live_task(t),
            target_hex=" ".join(f"{b:02X}" for b in (target_bytes(t) or b"")),
        )
    # Same machine code elsewhere: try this code there too (in the background, verified one by one).
    out["lookalikes_queued"] = (
        queue_port(t, code, user, tool)
        if newly and not res.get("reloc_unverified")
        else 0
    )
    if newly:
        # claims-region: a VERIFIED function is free again - release the
        # shared hold (privileged, outside the lock, best effort).
        _shared_release(t["id"], user, privileged=True)
    return out, 200


def _tools_verify_attempt(
    store, u: dict, episode_id: str, cpp: str, body: dict, resolve_task
) -> dict:
    """One machine-API compile (also run by the async job workers):
    check the episode lease, run_verify, store the attempt. resolve_task maps
    fn_id to a task copy (Handler._machine_task on the request path,
    _machine_task_snapshot on the worker path)."""
    ep = store.conn.execute(
        "SELECT fn_id,user_id,status,lease_expires_at FROM episodes WHERE episode_id=?",
        (episode_id,),
    ).fetchone()
    if not ep:
        return {"ok": False, "error": "No such episode."}
    if ep[2] != "open" or int(ep[3]) < MAPI.now_ts():
        return {"ok": False, "error": "Episode expired."}
    if int(ep[1]) != int(u["id"]) and u["role"] not in (
        "admin",
        "maintainer",
        "verifier",
    ):
        return {"ok": False, "error": "Not your episode."}
    t = resolve_task(str(ep[0]))
    if not t:
        return {"ok": False, "error": "Function not found."}
    key = str(body.get("idempotency_key", "") or "")
    if len(key) > 128:
        return {"ok": False, "error": "idempotency_key is too long."}
    if key:
        # A retried verify is the same attempt: hand back what it found,
        # without compiling again.
        row = store.conn.execute(
            "SELECT attempt_id,blob_id,diff_head,diff_truncated,status,"
            "matched_bytes,total_bytes,reloc_unverified FROM attempts"
            " WHERE idempotency_key=?",
            (key,),
        ).fetchone()
        if row:
            out = {
                "ok": True,
                "attempt_id": row[0],
                "blob_id": row[1],
                "diff_head": row[2],
                "diff_truncated": bool(row[3]),
                "status": row[4],
                "matched_bytes": row[5],
                "total_bytes": row[6],
                "idempotent": True,
            }
            if row[7]:
                out["reloc_unverified"] = row[7]
            return out
    live = TASK_BY_ID.get(t["id"]) or t
    _v0 = time.time()
    res = run_verify(live, cpp)
    _vms = (time.time() - _v0) * 1000.0
    if not res.get("ok"):
        log.info(
            "machine verify %s by %s: compile/policy fail in %.0f ms",
            ep[0],
            u.get("handle"),
            _vms,
            extra={
                "user": str(u.get("handle", "")),
                "fn_id": str(ep[0]),
                "episode_id": episode_id,
                "latency_ms": round(_vms, 1),
            },
        )
        return {
            "ok": False,
            "compiler_error": res.get("compiler_error", "compile failed"),
            "policy_violation": bool(res.get("policy_violation")),
        }
    # A clearer text for a function that is already matched (keep_revision):
    # the same compile, kept only when it still verifies with no more
    # unchecked addresses (and, with only_if_clearer, fewer placeholders).
    # The registry writer runs only on accept; verified_by stays whoever
    # matched it first. Runs on the async 202 pool too: this is the worker.
    revised, not_kept = False, ""
    if body.get("keep_revision"):
        revised, not_kept = _machine_revise_attempt(
            store, str(ep[0]), cpp, res, body, u
        )
    blob_id = STORE.sha256_hex(cpp.encode("utf-8", "replace"))
    now = MAPI.now_ts()
    head, trunc = MAPI.diff_head_lines(res.get("diff_details"))
    attempt_id = STORE.new_id("att_")
    status = (
        "claimed_verified"
        if res.get("verified") and not res.get("reloc_unverified")
        else "mismatch"
    )
    # A verified-but-unsubmitted function stays dealt out: its only hold
    # is the episode lease (next_task skips open episodes, claim clashes
    # on them), and the lease may lapse while a batch fills towards
    # submit. So a 100% verify stretches this episode's lease to the
    # longest the policy allows — never shorter than it already is.
    hold_until = 0
    if status == "claimed_verified":
        try:
            cap = int(store.get_limit("claim_ttl_max_minutes", "240") or 240)
        except ValueError:
            cap = 240
        hold_until = now + max(1, min(cap, 1440)) * 60
    reloc = (
        str(res.get("reloc_unverified", "") or "")
        if res.get("reloc_unverified")
        else ""
    )

    def _save(conn):
        conn.execute(
            "INSERT OR IGNORE INTO blobs(blob_id,cpp_text,byte_len,created_at)"
            " VALUES(?,?,?,?)",
            (blob_id, cpp, len(cpp.encode("utf-8", "replace")), now),
        )
        conn.execute(
            "INSERT INTO attempts(attempt_id,episode_id,blob_id,hypothesis,diff_analysis,"
            "modding_notes,local_pct,compiler_build_id,matched_bytes,total_bytes,verified,"
            "diff_head,diff_truncated,created_at,idempotency_key,status,reloc_unverified)"
            " VALUES(?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?,?)"
            " ON CONFLICT(idempotency_key) DO NOTHING",
            (
                attempt_id,
                episode_id,
                blob_id,
                str(body.get("hypothesis", "") or "")[:4000],
                str(body.get("diff_analysis", "") or "")[:4000],
                str(body.get("modding_notes", "") or "")[:4000],
                float(body.get("local_pct", 0) or 0),
                str(body.get("compiler_build_id", "") or "")[:40],
                int(res.get("matched_bytes", 0) or 0),
                int(res.get("total_bytes", 0) or 0),
                1 if res.get("verified") else 0,
                head,
                1 if trunc else 0,
                now,
                key if key else None,
                status,
                reloc,
            ),
        )
        conn.execute(
            "UPDATE episodes SET heartbeat_at=?,lease_expires_at=max(lease_expires_at,?)"
            " WHERE episode_id=?",
            (now, hold_until or now, episode_id),
        )
        if hold_until:
            conn.execute(
                "UPDATE claims SET expires_at=max(expires_at,?) WHERE episode_id=?",
                (hold_until, episode_id),
            )

    store.write(_save)
    if key:
        # A concurrent retry may have won the race: return its attempt.
        row = store.conn.execute(
            "SELECT attempt_id,blob_id,diff_head,diff_truncated,status,"
            "matched_bytes,total_bytes,reloc_unverified FROM attempts"
            " WHERE idempotency_key=?",
            (key,),
        ).fetchone()
        if row and row[0] != attempt_id:
            out = {
                "ok": True,
                "attempt_id": row[0],
                "blob_id": row[1],
                "diff_head": row[2],
                "diff_truncated": bool(row[3]),
                "status": row[4],
                "matched_bytes": row[5],
                "total_bytes": row[6],
                "idempotent": True,
            }
            if row[7]:
                out["reloc_unverified"] = row[7]
            return out
    log.info(
        "machine verify %s by %s: %s %s/%s B in %.0f ms",
        ep[0],
        u.get("handle"),
        status,
        res.get("matched_bytes", 0),
        res.get("total_bytes", 0),
        _vms,
        extra={
            "user": str(u.get("handle", "")),
            "fn_id": str(ep[0]),
            "episode_id": episode_id,
            "latency_ms": round(_vms, 1),
        },
    )
    out = {
        "ok": True,
        "attempt_id": attempt_id,
        "blob_id": blob_id,
        "diff_head": head,
        "diff_truncated": trunc,
        "status": status,
        "matched_bytes": res.get("matched_bytes", 0),
        "total_bytes": res.get("total_bytes", 0),
        "revised": revised,
        "not_kept": not_kept,
    }
    if res.get("reloc_unverified"):
        out["reloc_unverified"] = res.get("reloc_unverified")
    return out


def _tools_verify_execute(store, req: dict) -> dict:
    """The worker half of POST /api/v1/tools/verify: rebuild the caller and
    run the same attempt logic as the sync path."""
    u = {
        "id": req.get("_uid"),
        "handle": req.get("_handle", ""),
        "role": req.get("_role", "contributor"),
    }
    try:
        u["id"] = int(u["id"])
    except (TypeError, ValueError):
        return {"ok": False, "error": "Bad job request."}
    episode_id = str(req.get("episode_id", "") or "")
    cpp, _blob = _resolve_candidate_request(store, req)
    if not cpp.strip():
        return {"ok": False, "error": "Send candidate_cpp or blob_id+edits."}
    return _tools_verify_attempt(store, u, episode_id, cpp, req, _machine_task_snapshot)


def snapshot_state(copy_registry: bool = True):
    """Read snapshot for /api/state|queue|task: copy under STATE_LOCK, use after release.

    /api/state, /api/queue and the machine next-task picker only look at
    tasks (progress()/leaderboard()/pending_* read the live REGISTRY
    themselves, as before): pass copy_registry=False to skip the expensive
    copy of the whole registry (tens of thousands of entries with C++ text).
    """
    with STATE_LOCK:
        reg = (
            {
                "compiler": REGISTRY.get("compiler", ""),
                "entries": dict(REGISTRY.get("entries", {})),
            }
            if copy_registry
            else {}
        )
        tasks = [dict(t) for t in ALL_TASKS]
        by_id = {t["id"]: t for t in tasks}
    return reg, tasks, by_id


# =========================================================================== #
# /api/state cache: the whole body is cached, keyed by generation counters.
#
# The profile of one steady-state request (~3.6 s) is dominated by work that
# only changes when something else changed:
#   list_sources()      ~2.80 s  (re-reads ~6k source files every request)
#   progress()          ~0.20 s  (several passes over ~43k registry entries)
#   script_index()      ~0.19 s  (rglob + stat to recompute its own key)
#   json.dumps (23 MB)  ~0.10 s
#   pending_count()     ~0.10 s  (registry passes + sha1 of every C++ text)
#   leaderboard()       ~0.06 s
#   snapshot_state()    ~0.05 s  (a full copy of the registry nobody reads)
# The response is 99.8% "sources" (23.1 of 23.1 MB), which the web client
# does use (file browser), so it stays — but it is re-read only when the
# source tree actually changed.
#
# Invalidation is by cheap signals, all O(1) or one stat:
#   registry gen  - bumped by save_registry() on every registry mutation
#   tasks gen     - bumped by save_overlay()/load_tasks() (every task write)
#   file keys     - mtime+size fingerprints of the source tree, the script
#                   index, the audit log, names and the git head
# File-tree fingerprints are re-stat'ed at most once per _FILEKEY_TTL_S: the
# generated files follow a verify on a ~20 s timer without bumping any gen,
# so a pure TTL would go stale, and no TTL would cost a full rglob per hit.
# A 2 s TTL bounds both the staleness and the hit cost (~1 ms).
#
# Why in-memory and not a state_cache table in SQLite: there is a single
# server process (waitress threads share this dict), so no cross-process
# consistency is needed; a DB cache would add a 23 MB BLOB round-trip plus
# fsync on every invalidation for zero benefit. The writer queue stays for
# real mutations (machine API store), not for derived aggregates.
# =========================================================================== #

_TASKS_VER = 0  # bumped on every in-memory task mutation (see save_overlay)
_TASKS_VER_LOCK = threading.Lock()


def _bump_tasks_ver() -> None:
    global _TASKS_VER
    with _TASKS_VER_LOCK:
        _TASKS_VER += 1


def _tasks_ver() -> int:
    with _TASKS_VER_LOCK:
        return _TASKS_VER


def _registry_gen() -> int:
    with _REGISTRY_LOCK:
        return _REGISTRY.get("gen", 0)


_FILEKEY_TTL_S = 2.0
_FILEKEYS = {
    "at": 0.0,
    "recon": None,
    "recon_val": None,
    "scripts": None,
    "scripts_items": None,
    "scripts_val": None,
}
_FILEKEYS_LOCK = threading.Lock()


def _recon_key() -> tuple:
    """mtime+size fingerprint of every source file (stat only, no reads)."""
    try:
        return tuple(
            sorted(
                (str(p), st.st_mtime_ns, st.st_size)
                for p in list(RECON_DIR.rglob("*.cpp"))
                + list(RECON_DIR.rglob("*.h"))
                + list(RECON_DIR.rglob("*.hpp"))
                for st in [p.stat()]
                if st.st_size >= 0
            )
        )
    except OSError:
        return ()


def _cached_filekeys() -> tuple:
    """(recon_key, sources_dict, scripts_key, script items+versions), TTL-gated.

    Sources and the script index are the two expensive parts of /api/state
    (thousands of file reads / stats). Both are re-fingerprinted at most
    once per _FILEKEY_TTL_S; the values are re-read only when the key moved.
    """
    now = time.monotonic()
    with _FILEKEYS_LOCK:
        if now - _FILEKEYS["at"] < _FILEKEY_TTL_S and _FILEKEYS["recon"] is not None:
            return (
                _FILEKEYS["recon"],
                _FILEKEYS["recon_val"],
                _FILEKEYS["scripts"],
                _FILEKEYS["scripts_items"],
                _FILEKEYS["scripts_val"],
            )
    try:
        items, versions = script_index()
        scripts_key = _SCRIPT_INDEX.get("key")
    except Exception:  # noqa: BLE001 - scripts never break the state page
        items, versions, scripts_key = [], [], None
    recon_key = _recon_key()
    with _FILEKEYS_LOCK:
        if (
            time.monotonic() - _FILEKEYS["at"] < _FILEKEY_TTL_S
            and _FILEKEYS["recon"] is not None
        ):
            return (
                _FILEKEYS["recon"],
                _FILEKEYS["recon_val"],
                _FILEKEYS["scripts"],
                _FILEKEYS["scripts_items"],
                _FILEKEYS["scripts_val"],
            )
        if recon_key != _FILEKEYS["recon"]:
            try:
                recon_val = list_sources()
            except Exception:  # noqa: BLE001 - same contract as before on error
                recon_val = {}
        else:
            recon_val = _FILEKEYS["recon_val"]
        _FILEKEYS.update(
            at=time.monotonic(),
            recon=recon_key,
            recon_val=recon_val,
            scripts=scripts_key,
            scripts_items=items,
            scripts_val=versions,
        )
        return recon_key, recon_val, scripts_key, items, versions


def _audit_sig():
    try:
        st = AUDIT_JSON.stat()
        sig = (st.st_mtime_ns, st.st_size)
    except OSError:
        sig = None
    if not SQLSRC.store_is_truth(tool_store()):
        return sig
    # The store is the source of truth: its row count joins the fingerprint
    # so a store-only append still drops the cached /api/state body.
    try:
        n = tool_store().write(lambda conn: STORE.count_audit_in(conn))
        return (sig, int(n))
    except Exception:  # noqa: BLE001
        return sig


def _port_sig():
    try:
        return tuple(
            sorted(
                (k, int(v.get("total", 0)), int(v.get("tried", 0)))
                for k, v in list(PORT_STATUS.items())
            )
        )
    except Exception:  # noqa: BLE001 - porting never breaks the state page
        return ()


def _scripts_live_sig():
    """The background script check mutates results as it goes (no gen bump):
    fingerprint them live so the cached summary never goes stale."""
    try:
        res = _SCRIPT_CHECK["results"]
        return (
            bool(_SCRIPT_CHECK["running"]),
            len(res),
            sum(1 for v in res.values() if v),
        )
    except Exception:  # noqa: BLE001
        return (False, 0, 0)


def _state_key(tasks_ver: int, reg_gen: int) -> tuple:
    """Cheap fingerprint of everything /api/state reports (no file reads)."""
    recon_key, _sources, scripts_key, _items, _versions = _cached_filekeys()
    try:
        # community_names() keeps its own (mtime, size) cache: this call is
        # one stat plus fast no-op lookups once warm.
        community_names()
        names_sig = tuple(_NAMES_CACHE[0]) if _NAMES_CACHE[0] else None
    except Exception:  # noqa: BLE001
        names_sig = None
    try:
        look_sig = (len(GROUPS), sum(len(v) - 1 for v in GROUPS.values()))
    except Exception:  # noqa: BLE001
        look_sig = (0, 0)
    return (
        reg_gen,
        tasks_ver,
        _audit_sig(),
        recon_key,
        scripts_key,
        _scripts_live_sig(),
        _git_head(),
        names_sig,
        _port_sig(),
        look_sig,
    )


_STATE_CACHE = {"key": None, "body": b"", "hits": 0, "misses": 0}
_STATE_LOCK = threading.Lock()
_KEY_NAMES = (
    "registry",
    "tasks",
    "audit",
    "sources",
    "scripts",
    "scripts_live",
    "published",
    "names",
    "porting",
    "lookalikes",
)


def _build_state_body(
    tasks_snap: list, sources: dict, script_items: list, script_versions: list
) -> bytes:
    """The /api/state JSON body, byte-identical to the uncached version."""
    listed = [t for t in tasks_snap if in_default_queue(t)]
    tiers = Counter(t["tier"] for t in listed if t["status"] != "VERIFIED")
    tiers["PARTIAL"] = sum(1 for t in listed if t["status"] == "PARTIAL")
    tiers_pc = Counter(
        t["tier"] for t in listed if t["status"] != "VERIFIED" and t["bin"] == "pc"
    )
    remaining = sum(1 for t in listed if t["status"] != "VERIFIED")
    remaining_pc = sum(
        1 for t in listed if t["status"] != "VERIFIED" and t["bin"] == "pc"
    )
    copies = Counter(
        t["in_retail"]
        for t in tasks_snap
        if t.get("in_retail") and t["status"] != "VERIFIED"
    )
    obj = {
        "progress": progress(),
        "leaderboard": leaderboard(),
        "audit_log": audit_view(),
        "sources": sources,
        "tier_counts": dict(tiers),
        "tier_counts_pc": dict(tiers_pc),
        "total_remaining_indexed": remaining,
        "remaining_by_game": {"pc": remaining_pc, "other": remaining - remaining_pc},
        "repo_url": REPO_URL,
        "lookalikes": lookalike_summary(),
        "binary_problems": BINARY_PROBLEMS,
        "scripts": script_check_summary(script_items, script_versions),
        "pc_view": pc_view(),
        "proto_in_retail": {
            "same_code": copies["code"],
            "same_method": copies["method"],
        },
        "pending": pending_count(),
        "porting": porting_left(),
        "maintainers": sorted(MAINTAINERS),
    }
    return json.dumps(obj).encode()


def _state_body() -> bytes:
    """The cached /api/state body; recomputed only when the key moved."""
    reg_gen, tasks_v = _registry_gen(), _tasks_ver()
    with _STATE_LOCK:
        key = _state_key(tasks_v, reg_gen)
        if _STATE_CACHE["key"] == key and _STATE_CACHE["body"]:
            _STATE_CACHE["hits"] += 1
            return _STATE_CACHE["body"]
        _t0 = time.time()
        with STATE_LOCK:
            tasks_snap = [dict(t) for t in ALL_TASKS]
        _rk, sources, _sk, script_items, script_versions = _cached_filekeys()
        body = _build_state_body(tasks_snap, sources, script_items, script_versions)
        old_key = _STATE_CACHE["key"]
        _STATE_CACHE.update(key=key, body=body, misses=_STATE_CACHE["misses"] + 1)
        hits = _STATE_CACHE["hits"]
    ms = (time.time() - _t0) * 1000.0
    changed = (
        "cold"
        if old_key is None
        else ",".join(n for n, a, b in zip(_KEY_NAMES, old_key, key) if a != b)
        or "same-key"
    )
    log.info(
        "state recompute: %d bytes in %.0f ms after %d hits (changed: %s)",
        len(body),
        ms,
        hits,
        changed,
    )
    return body


def snapshot_task(task_id: str):
    with STATE_LOCK:
        t = TASK_BY_ID.get(task_id)
        return dict(t) if t else None


ALL_TASKS: List[dict] = []
TASK_BY_ID: Dict[str, dict] = {}
REGISTRY: dict = {"entries": {}}
_IMAGES: Dict[str, Optional[BinaryImage]] = {}
_FAILS: Dict[str, List[float]] = {}
_COMPILER: Dict[str, str] = {}
GROUPS: Dict[
    str, List[dict]
] = {}  # look-alike group id -> tasks (portal/tools/lookalikes.py)
BY_SYMBOL: Dict[
    str, List[dict]
] = {}  # "Class::vfunc_NN" -> the same method in each build
PS2_BY_TWIN: Dict[int, List[dict]] = {}  # Xbox address -> PS2 functions paired with it
BUILD_NAMES = {
    "xb": "the retail Xbox game",
    "pc": "the PC game",
    "proto": "the April 2006 prototype",
    "ps2": "the PS2 game",
    **{b: PO.describe_bin(b) for b in PO.BINS},
}
BIN_ORDER = ("xb", "pc", "proto", "ps2") + PO.BINS
PORT_STATUS: Dict[
    str, dict
] = {}  # task id -> progress of carrying its match to its look-alikes
PORT_JOBS: "queue_mod.Queue" = queue_mod.Queue()
PORT_MAX = int(os.environ.get("SCARFACE_LOOKALIKE_MAX", "1000"))

if (
    BASE_DIR / "private"
).is_dir() and not PRIVATE_DIR.exists():  # older copies kept it at the top
    (BASE_DIR / "private").rename(PRIVATE_DIR)
for d in (RECON_DIR, REPORTS_DIR, PRIVATE_DIR):
    d.mkdir(parents=True, exist_ok=True)


# =========================================================================== #
# Small utilities
# =========================================================================== #


def now_ts() -> int:
    return int(time.time())


def stamp() -> str:
    return dt.datetime.now().strftime("%Y-%m-%d %H:%M:%S")


def read_json(path: Path, default):
    try:
        return json.loads(path.read_text(encoding="utf-8"))
    except Exception:
        return default


def write_json(path: Path, obj) -> None:
    tmp = temporary_for(path)
    tmp.write_text(json.dumps(obj, indent=2), encoding="utf-8")
    replace_file(tmp, path)


BINARY_PROBLEMS: Dict[str, str] = {}  # lane -> why its file in binaries/ is refused


def image_for(b: str) -> Optional[BinaryImage]:
    """The game file for a lane, or None if it is missing or not the accepted US version
    (docs/GAME_VERSIONS.md): matches against any other copy would not count."""
    if b not in _IMAGES:
        p = BINARIES.get(b)
        img = None
        if b in PO.BY_BIN:  # an overlay: the PS2 program with it loaded
            base = image_for("ps2")
            problem = PO.refusal(p, b) if p else None
            if problem:
                BINARY_PROBLEMS[b] = problem
            elif base is not None and p.exists():
                img = PB.Ps2Image.with_overlay(base, p.read_bytes(), p.name)
        elif p and p.exists():
            problem = GF.refusal(p)
            if problem:
                BINARY_PROBLEMS[b] = problem
            else:
                img = PB.Ps2Image(p) if b == "ps2" else BinaryImage(p)
        _IMAGES[b] = img
    return _IMAGES[b]


def accepted_binaries() -> Dict[str, Path]:
    return {b: p for b, p in BINARIES.items() if image_for(b)}


def compiler_version() -> str:
    if "v" not in _COMPILER:
        _COMPILER["v"] = MV.compiler_version()
    return _COMPILER["v"]


def compiler_build() -> str:
    """'13.10.3052' or '13.10.3077': stored with each match, so a match made with either Toolkit release
    can be told apart later."""
    m = re.search(r"Version (\d+\.\d+\.\d+)", compiler_version())
    return m.group(1) if m else ""


# =========================================================================== #
# Contributor handles + PINs (private/contributor_tokens.json, never committed)
# =========================================================================== #


def _kdf(pin: str, salt: bytes) -> Tuple[str, str]:
    try:
        from argon2.low_level import Type, hash_secret_raw

        raw = hash_secret_raw(
            secret=pin.encode(),
            salt=salt,
            time_cost=3,
            memory_cost=65536,
            parallelism=2,
            hash_len=32,
            type=Type.ID,
        )
        return "argon2id", raw.hex()
    except ImportError:
        return "pbkdf2", hashlib.pbkdf2_hmac(
            "sha256", pin.encode(), salt, 300_000
        ).hex()


def _make_token(pin: str) -> str:
    salt = secrets.token_bytes(16)
    scheme, h = _kdf(pin, salt)
    return f"{scheme}${salt.hex()}${h}"


def _check_token(stored: str, user: str, pin: str) -> Tuple[bool, bool]:
    """(matches, is_legacy_format)."""
    parts = stored.split("$")
    if len(parts) == 3:  # current: scheme$salt$hash
        scheme, salt_hex, want = parts
        salt = bytes.fromhex(salt_hex)
        if scheme == "argon2id":
            try:
                from argon2.low_level import Type, hash_secret_raw
            except ImportError:
                raise RuntimeError(
                    "This handle's PIN was stored with Argon2; run: pip install argon2-cffi"
                )
            got = hash_secret_raw(
                secret=pin.encode(),
                salt=salt,
                time_cost=3,
                memory_cost=65536,
                parallelism=2,
                hash_len=32,
                type=Type.ID,
            ).hex()
        else:
            got = hashlib.pbkdf2_hmac("sha256", pin.encode(), salt, 300_000).hex()
        return hmac.compare_digest(got, want), False
    legacy_salt = ("scarface_decomp_salt_" + user.lower()).encode()
    if len(parts) == 2 and parts[0] == "argon2id":  # old: deterministic salt
        try:
            from argon2.low_level import Type, hash_secret_raw
        except ImportError:
            raise RuntimeError(
                "This handle's PIN was stored with Argon2; run: pip install argon2-cffi"
            )
        got = hash_secret_raw(
            secret=pin.encode(),
            salt=legacy_salt,
            time_cost=3,
            memory_cost=65536,
            parallelism=2,
            hash_len=32,
            type=Type.ID,
        ).hex()
        return hmac.compare_digest(got, parts[1]), True
    if len(parts) == 2 and parts[0] == "pbkdf2":
        got = hashlib.pbkdf2_hmac("sha256", pin.encode(), legacy_salt, 200_000).hex()
        return hmac.compare_digest(got, parts[1]), True
    if len(stored) == 64:  # oldest: sha256(user:pin)
        got = hashlib.sha256((user.lower() + ":" + pin).encode()).hexdigest()
        return hmac.compare_digest(got, stored), True
    return False, False


def _migrate_legacy_auth() -> None:
    if LEGACY_AUTH_JSON.exists() and not AUTH_JSON.exists():
        os.replace(LEGACY_AUTH_JSON, AUTH_JSON)
        log.info(
            "moved %s to private/ (it must not be committed)", LEGACY_AUTH_JSON.name
        )


_HANDLE_RE = re.compile(
    r"^[A-Za-z0-9][A-Za-z0-9 _.\-()']{1,39}$"
)  # for new handles; old ones keep working


def _edits(a: str, b: str) -> int:
    """Letters to add, remove or change to turn a into b (Levenshtein distance)."""
    prev = list(range(len(b) + 1))
    for i, ca in enumerate(a, 1):
        cur = [i]
        for j, cb in enumerate(b, 1):
            cur.append(min(prev[j] + 1, cur[j - 1] + 1, prev[j - 1] + (ca != cb)))
        prev = cur
    return prev[-1]


def known_contributors() -> set:
    """Every contributor name this computer knows: its own handles, everyone credited in the registry, and the
    names reports/contributor_aliases.json merges."""
    names = set(read_json(AUTH_JSON, {}) or {})
    for e in REGISTRY.get("entries", {}).values():
        for f in ("verified_by", "revised_by"):
            if e.get(f):
                names.add(str(e[f]))
    alias_map = alias_map_view()
    names |= set(alias_map) | set(alias_map.values())
    return names


def similar_contributor(user: str) -> str:
    """For a new name one or two letters away from a contributor's (a typo, most likely): that contributor's
    name, as they write it. "" when there is none or the name is already someone's."""
    low = user.strip().lower()
    names = known_contributors()
    if any(n.lower() == low for n in names):
        return ""
    base = lambda n: re.sub(r"\s*\([^)]*\)\s*$", "", n).strip().lower()  # noqa: E731  "(Founder)" aside
    best, dist = "", 99
    for n in names:
        a, b = base(user), base(n)
        if min(len(a), len(b)) < 5:
            continue
        d = 0 if a == b else _edits(a, b)
        if d <= 2 and d < dist:
            best, dist = n, d
    return best


def authenticate(
    user: str, pin: str, allow_register: bool = True, confirm_new: bool = False
) -> Tuple[bool, str]:
    user = (user or "").strip()
    pin = (pin or "").strip()
    if not user or not pin:
        return False, "Sign in with a handle and PIN first."
    if len(user) > 64 or any(ord(c) < 32 for c in user):
        return False, "Handles are 1-64 printable characters."
    if len(pin) > 128:
        return False, "PIN is too long."
    with AUTH_LOCK:
        _migrate_legacy_auth()
        fails = [t for t in _FAILS.get(user.lower(), []) if t > time.time() - 600]
        if len(fails) >= 8:
            return False, "Too many failed attempts for this handle; wait 10 minutes."
        auth = read_json(AUTH_JSON, {})
        existing = next((k for k in auth if k.lower() == user.lower()), None)
        if existing is not None and existing != user:
            return (
                False,
                f"Handle '{existing}' is already registered (handles are not case-sensitive).",
            )
        if existing is not None:
            try:
                ok, legacy = _check_token(auth[existing], existing, pin)
            except RuntimeError as e:
                return False, str(e)
            if not ok:
                _FAILS[user.lower()] = fails + [time.time()]
                return False, (
                    f"Handle '{user}' is locked with a different PIN. PINs are kept only on this computer "
                    "(portal/private/contributor_tokens.json), so a fresh download of the project doesn't "
                    "know yours. Forgotten it? Close the portal, rename that file, start the portal and "
                    "sign in with a new PIN."
                )
            if legacy:
                auth[existing] = _make_token(pin)
                write_json(AUTH_JSON, auth)
            _FAILS.pop(user.lower(), None)
            return True, "OK"
        if not allow_register:
            # Unknown handles cost a miss too: without this, handle-guessing
            # on the token route (allow_register=False) is never throttled.
            _FAILS[user.lower()] = fails + [time.time()]
            return False, "Unknown handle."
        if not _HANDLE_RE.match(user):
            return False, (
                "Handles use letters, numbers, spaces and _ . - ( ) ' and are 2-40 characters long, "
                "starting with a letter or number."
            )
        if len(pin) < MIN_NEW_PIN_LEN:
            return (
                False,
                f"New handles need a PIN/password of at least {MIN_NEW_PIN_LEN} characters.",
            )
        near = "" if confirm_new else similar_contributor(user)
        if near:
            return False, (
                f"Nobody is called '{user}' yet, but '{near}' is: did you mean '{near}'? A different spelling "
                "starts a separate name on the leaderboard. To start the new name anyway, confirm it."
            )
        auth[user] = _make_token(pin)
        write_json(AUTH_JSON, auth)
        return True, "Registered"


# =========================================================================== #
# Verified registry, progress, leaderboard
# =========================================================================== #


def load_registry() -> None:
    global REGISTRY
    REGISTRY = read_json(
        REGISTRY_JSON, {"schema": "scarface_verified_registry_v1", "entries": {}}
    )
    REGISTRY.setdefault("entries", {})
    # The store is the source of truth once migrated (flag set):
    # withdrawn matches stay out (their rows remain in the mirror, the
    # reopened table decides). Before that the JSON backup alone decides,
    # exactly like SCARFACE_LEGACY=1.
    if not SQLSRC.store_is_truth(tool_store()):
        return
    try:
        from_store = SQLSRC.load_registry_entries(tool_store())
    except Exception:  # noqa: BLE001 - no store (tests, minimal checkouts)
        return
    if not from_store:
        return
    try:
        reopened = SQLSRC.load_reopened(tool_store()) or {}
    except Exception:  # noqa: BLE001
        reopened = {}
    for k, r in reopened.items():
        if k in from_store and STORE.reopened_hides_in(r, from_store[k]):
            del from_store[k]
    REGISTRY["entries"] = from_store


DEFAULT_REPO_URL = "https://github.com/scarface-decomp/scarface_decomp"


def repo_url() -> str:
    """The GitHub page for this checkout: SCARFACE_REPO_URL, else the "origin" remote, else the default."""
    env = os.environ.get("SCARFACE_REPO_URL", "").strip()
    if env:
        return env.rstrip("/")
    try:
        out = subprocess.run(
            ["git", "remote", "get-url", "origin"],
            cwd=BASE_DIR,
            capture_output=True,
            text=True,
            timeout=10,
        ).stdout.strip()
    except (OSError, subprocess.SubprocessError):
        out = ""
    m = re.match(
        r"^(?:https://|git@)(github\.com)[/:]([^/\s]+)/([^/\s]+?)(?:\.git)?/?$", out
    )
    return f"https://github.com/{m.group(2)}/{m.group(3)}" if m else DEFAULT_REPO_URL


REPO_URL = repo_url()


def task_key(t: dict) -> str:
    return f"{t['bin']}:0x{t['fva_int']:08X}"


_LISTED: Dict[str, int] = {}


def listed_totals() -> Dict[str, int]:
    """How many functions each version has, from the project's own lists (reconstructed_src/). The count for a
    version whose game file isn't in binaries/: its functions aren't in the work queue then, and without
    this the matched ones would look like all there are ("1,590 of 1,590, 100%")."""
    if not _LISTED:
        try:
            _LISTED.update(
                {b: len(fns) for b, fns in RO.known_from_files(RECON_DIR).items()}
            )
        except Exception:  # noqa: BLE001 - the lists are a help, never a reason not to start
            pass
        _LISTED.setdefault("", 0)
    return _LISTED


def _progress_text_counts() -> tuple:
    """(described, readable) over the registry, cached on the registry gen.

    described: entries with a one-line 'what'. readable: entries whose code
    has no stand-in names left (portal/tools/readability.py, regex fallback).
    Grading every entry costs a full pass, so the numbers are recomputed only
    when the registry changed since the last call.
    """
    with _REGISTRY_LOCK:
        gen = _REGISTRY.get("gen", 0)
        cached = _TEXT_COUNTS.get("gen")
        if cached == gen:
            return _TEXT_COUNTS["described"], _TEXT_COUNTS["readable"]
    entries = list(REGISTRY.get("entries", {}).values())
    described = sum(1 for e in entries if str(e.get("what") or "").strip())
    try:
        import readability as _READ  # noqa: PLC0415

        readable = sum(
            1 for e in entries if _READ.is_readable(str(e.get("code") or ""))
        )
    except Exception:  # noqa: BLE001 - offline fallback: no sub_/DAT_/m_Field
        import re as _re

        _ph = _re.compile(
            r"\b(?:sub|DAT)_[0-9A-Fa-f]{4,}|\bm_[Ff]ield_?[0-9A-Fa-f]{1,4}\b"
        )
        readable = sum(1 for e in entries if not _ph.search(str(e.get("code") or "")))
    with _REGISTRY_LOCK:
        _TEXT_COUNTS.update({"gen": gen, "described": described, "readable": readable})
    return described, readable


_TEXT_COUNTS: dict = {"gen": None, "described": 0, "readable": 0}


def progress() -> dict:
    """The headline numbers are the released game on PC and Xbox (one compiler, one code base). The April 2006
    prototype (unreleased code) and the PS2 game (another compiler) are counted on their own rows,
    under "prototype" and "ps2"."""
    entries = REGISTRY.get("entries", {})
    by_bin = Counter(e["bin"] for e in entries.values())
    retail = [
        e for e in entries.values() if e["bin"] != "proto" and not PO.is_ps2(e["bin"])
    ]
    left = Counter(t["bin"] for t in ALL_TASKS if t["status"] != "VERIFIED")
    have = set(accepted_binaries())
    missing = [b for b in ("xb", "pc") if b not in have]
    # a version whose game file isn't here still has all its functions: count them from the project's lists
    for b in ("xb", "pc", "proto"):
        if b not in have and not left.get(b):
            left[b] = max(0, listed_totals().get(b, 0) - by_bin.get(b, 0))
    remaining = sum(n for b, n in left.items() if b != "proto" and not PO.is_ps2(b))
    ps2_left = sum(
        1 for t in ALL_TASKS if t["status"] != "VERIFIED" and PO.is_ps2(t["bin"])
    )
    ps2_done = sum(
        n for b, n in by_bin.items() if PO.is_ps2(b)
    )  # the program and its overlays
    total = remaining + len(retail)
    proto_left = left.get("proto", 0)
    proto_done = by_bin.get("proto", 0)
    verified_bytes = sum(int(e.get("size", 0)) for e in retail)
    # Bytes first: the count runs ahead (small functions went first), so the
    # share of the code verified by size is the headline number.
    total_bytes = verified_bytes + sum(
        int(t.get("size", 1))
        for t in ALL_TASKS
        if t.get("status") != "VERIFIED"
        and t.get("bin") != "proto"
        and not PO.is_ps2(t.get("bin"))
    )
    described, readable = _progress_text_counts()
    # The PC game, the main target: functions and, the honest measure, bytes of its code.
    pc_done = [e for e in entries.values() if e["bin"] == "pc"]
    pc_open = [t for t in ALL_TASKS if t["bin"] == "pc" and t["status"] != "VERIFIED"]
    pc_bytes = sum(int(e.get("size", 0)) for e in pc_done)
    pc_total_bytes = pc_bytes + sum(int(t.get("size") or 0) for t in pc_open)
    pc_total = len(pc_done) + (len(pc_open) or left.get("pc", 0))
    return {
        "pc": {
            "matched": len(pc_done),
            "total": pc_total,
            "matched_bytes": pc_bytes,
            "total_bytes": pc_total_bytes,
            "percent_bytes": round(pc_bytes / pc_total_bytes * 100.0, 2)
            if pc_total_bytes
            else 0.0,
        },
        "matched_functions": len(retail),
        "no_game": "xb"
        in missing,  # nothing to work on until the Xbox game is in binaries/
        "total_functions": total,
        "matched_percent": round(len(retail) / total * 100.0, 2) if total else 0.0,
        "matched_bytes": verified_bytes,
        "verified_bytes": verified_bytes,
        "total_bytes": total_bytes,
        "matched_bytes_percent": round(verified_bytes / total_bytes * 100.0, 2)
        if total_bytes
        else 0.0,
        "described": described,
        "readable": readable,
        "by_binary": {
            "pc": by_bin.get("pc", 0),
            "xbox": by_bin.get("xb", 0),
            "proto": proto_done,
            "ps2": ps2_done,
        },
        "prototype": {"matched": proto_done, "total": proto_done + proto_left},
        "ps2": {
            "matched": ps2_done,
            "total": ps2_done + ps2_left,
            "matched_bytes": sum(
                int(e.get("size", 0)) for e in entries.values() if PO.is_ps2(e["bin"])
            ),
            "compiler": PV.COMPILER,
        },
        "total_label": "verified / (verified + functions in the work queue), retail PC and Xbox",
        "compiler": compiler_version(),
    }


def error_report(exc: BaseException, where: str) -> Optional[dict]:
    """Keep a report of something the server could not finish; what the page needs of it (tools/error_reports.py)."""
    try:
        head = _git_head()
        return ER.public(
            ER.record(
                exc,
                where,
                version=(head or "")[:8] or None,
                log=ERRORS_LOG,
                root=BASE_DIR,
            )
        )
    except Exception:  # noqa: BLE001 - reporting an error must never be the second error
        return None


def leaderboard() -> dict:
    import contributors as people  # one name per person (SQLite, JSON backup)

    table = alias_map_view() or None
    c = people.count(
        REGISTRY.get("entries", {}).values(),
        table,
        unattributed="Imported (unattributed)",
    )
    return dict(c.most_common())


def append_audit(entry: dict) -> None:
    try:
        rid = PLOG.get_request_id()
    except Exception:  # noqa: BLE001 - audit never depends on logging
        rid = ""
    if rid:
        entry.setdefault("request_id", rid)
    entries = read_json(AUDIT_JSON, [])
    entries.insert(0, entry)
    write_json(AUDIT_JSON, entries[:250])
    # SQLite is the source of truth (the JSON stays the capped view): the
    # whole entry goes in verbatim, so the view rebuilds byte-identical.
    try:
        if not SQLSRC.legacy_mode():
            store = tool_store()
            store.write(
                lambda conn: STORE.append_audit_in(
                    conn,
                    STORE._audit_ts(entry.get("time")),
                    str(entry.get("user") or ""),
                    str(entry.get("action") or ""),
                    str(entry.get("detail") or ""),
                    dict(entry),
                )
            )
    except Exception:  # noqa: BLE001 - audit never breaks the request
        pass


def audit_view(limit: int = 250) -> list:
    """Newest-first audit entries: the store once migrated (flag set),
    else the JSON backup. Verbatim dicts either way, so /api/state stays
    byte-identical after migration."""
    file_rows = read_json(AUDIT_JSON, [])[:limit]
    if SQLSRC.store_is_truth(tool_store()):
        try:
            got = SQLSRC.load_audit(tool_store(), limit)
        except Exception:  # noqa: BLE001
            got = None
        if got:
            return got
    return file_rows


def alias_map_view() -> Optional[dict]:
    """contributor_aliases.json as a dict: the store once migrated (flag
    set), else the file."""
    file_map = read_json(REPORTS_DIR / "contributor_aliases.json", {})
    file_map = file_map.get("aliases", file_map) if isinstance(file_map, dict) else {}
    if SQLSRC.store_is_truth(tool_store()):
        try:
            got = SQLSRC.load_aliases(tool_store())
        except Exception:  # noqa: BLE001
            got = None
        if got:
            return got
    return file_map if isinstance(file_map, dict) else {}


# =========================================================================== #
# Work queue
# =========================================================================== #


def tier_meta(size: int) -> dict:
    from queue_builder import tier

    return tier(size)


def matched_tasks(tasks: List[dict], have) -> List[dict]:
    """A queue built on this computer starts with the functions still to do, so the ones matched before it
    was built (everything that came with the download) aren't in it. Without them a matched function can't
    be opened or tidied here, isn't shown to the AI as a classmate, and is never tried on its look-alikes.
    Returns a task for each of those, made from the registry."""
    from queue_builder import CODE_CHECK, LANES, tier

    there = {task_key(t) for t in tasks if "fva_int" in t and t.get("bin")}
    out = []
    for key, e in REGISTRY["entries"].items():
        b = e.get("bin")
        if key in there or b not in have or b not in LANES:
            continue
        try:
            va, size = int(str(e["va"]), 16), int(e["size"])
        except (KeyError, ValueError):
            continue
        t = {
            "id": LANES[b][0] + f"{va:08X}",
            "bin": b,
            "lane": LANES[b][1],
            "symbol": e.get("symbol") or f"sub_{va:08X}",
            "match_substr": e.get("match") or "",
            "va": f"{LANES[b][2]}0x{va:08X}",
            "fva_int": va,
            "size": size,
            "flags": e.get("flags") or "",
            "status": "UNCLAIMED",
            "claimed_by": "",  # load_tasks marks it matched
            "hint": f"Matched; {size} bytes.",
            "code_check": CODE_CHECK,
        }
        t.update(tier(size))
        out.append(t)
    return out


def starts_not_queued(tasks: list, have) -> int:
    """How many function starts of reports/extra_function_starts.json, for the game files that are here, are
    neither in the queue nor matched: more than a handful means the queue was built before the list grew."""
    listed = read_json(BASE_DIR / "reports" / "extra_function_starts.json", {}) or {}
    there = {task_key(t) for t in tasks or [] if "fva_int" in t and t.get("bin")} | set(
        REGISTRY["entries"]
    )
    there |= (
        never_queued()
    )  # listed later as library code or not a function start: not missing
    n = 0
    for b, starts in (listed.get("starts") or {}).items():
        if b in have:
            n += sum(1 for v in starts if f"{b}:0x{int(v, 16):08X}" not in there)
    return n


NEVER_QUEUED: set = set()  # filled by load_tasks


def never_queued() -> set:
    """Keys of the starts that are not functions to match: reports/queue_exclusions.json (library code, false
    starts, functions the copy protection cut into) and the matches withdrawn in reports/reopened_matches.json.
    A queue built before one was listed still holds it; left in, it could be matched again, or have a
    look-alike's code copied onto it."""
    out = set()
    from queue_builder import protection_lifted

    lifted = protection_lifted(
        BASE_DIR / "binaries"
    )  # the game's own bytes are known for them here
    # The store joins the JSON backup rows (union: either source excluding
    # a start keeps it out) once migrated (flag set); before that the JSON
    # backup alone decides, exactly like SCARFACE_LEGACY=1.
    if SQLSRC.store_is_truth(tool_store()):
        try:
            _store_rows = SQLSRC.load_exclusions(tool_store())
        except Exception:  # noqa: BLE001
            _store_rows = None
        try:
            _store_reopened = SQLSRC.load_reopened(tool_store())
        except Exception:  # noqa: BLE001
            _store_reopened = None
        for r in _store_rows or []:
            if lifted and r.get("kind") == "protection":
                continue
            try:
                out.add(f"{r['bin']}:0x{int(r['va']):08X}")
            except (KeyError, TypeError, ValueError):
                pass
        for key, r in (_store_reopened or {}).items():
            if lifted and (r or {}).get("kind") == "protection":
                continue
            out.add(key)
    for b, rows in (
        (read_json(REPORTS_DIR / "queue_exclusions.json", {}) or {})
        .get("starts", {})
        .items()
    ):
        for r in rows:
            if lifted and isinstance(r, dict) and r.get("kind") == "protection":
                continue
            try:
                out.add(f"{b}:0x{int(str(r['va']), 16):08X}")
            except (KeyError, TypeError, ValueError):
                pass
    for r in (read_json(REPORTS_DIR / "reopened_matches.json", {}) or {}).get(
        "matches", []
    ):
        if lifted and isinstance(r, dict) and r.get("kind") == "protection":
            continue
        if isinstance(r, dict) and r.get("key"):
            out.add(r["key"])
    return out


def load_tasks() -> None:
    global ALL_TASKS, TASK_BY_ID
    tasks = read_json(QUEUE_JSON, None)
    have = accepted_binaries()
    missing_lanes = sorted(
        b for b in have if not any(t.get("bin") == b for t in tasks or [])
    )
    # the PC game's encrypted code became readable (the protection-removed copy was put beside the
    # official file, portal/tools/pc_reference.py) after this queue was built: its functions are not in it
    from queue_builder import PC_PLAINTEXT

    pc_grew = (
        bool(tasks)
        and "pc" in have
        and getattr(image_for("pc"), "reference", None) is not None
        and not any(
            t.get("bin") == "pc" and t.get("fva_int", PC_PLAINTEXT[0]) < PC_PLAINTEXT[0]
            for t in tasks
        )
    )
    # ... or the list of PC starts grew since (reports/extra_function_starts.json): matches of the new ones
    # would be turned away as "not a function of the queue"
    listed_more = False
    if (
        tasks
        and "pc" in have
        and not pc_grew
        and os.environ.get("SCARFACE_KEEP_QUEUE") != "1"
    ):
        try:
            listed = {t.get("fva_int") for t in tasks if t.get("bin") == "pc"}
            listed |= {
                int(k.split(":")[1], 16)
                for k in REGISTRY.get("entries", {})
                if k.startswith("pc:")
            }
            seeds = (
                (read_json(REPORTS_DIR / "extra_function_starts.json", {}) or {})
                .get("starts", {})
                .get("pc", [])
            )
            lo, hi = (
                PC_PLAINTEXT
                if getattr(image_for("pc"), "reference", None) is None
                else (0x00401000, PC_PLAINTEXT[1])
            )
            new = [
                s for s in seeds if lo <= int(s, 16) < hi and int(s, 16) not in listed
            ]
            pc_grew = listed_more = (
                len(new) > 50
            )  # a few never become tasks (not compiler code, or inside another)
        except (ValueError, TypeError, AttributeError):
            pass
    if not tasks or missing_lanes or pc_grew:
        from queue_builder import build_queue, seed_data

        if not tasks:
            print(
                "[*] Building the work queue from the game files (first run; takes a few minutes)..."
            )
        elif listed_more and not missing_lanes:
            print(
                "[*] The list of PC functions has grown since this work queue was built; rebuilding it "
                "(several minutes)..."
            )
        elif pc_grew and not missing_lanes:
            print(
                "[*] All of the PC game's code can be read now; adding its functions to the work queue "
                "(several minutes)..."
            )
        else:
            names = ", ".join(BINARIES[b].name for b in missing_lanes)
            print(
                f"[*] New game files found ({names}); adding their functions to the work queue (a few minutes)..."
            )
        sizes = {k: int(e.get("size") or 0) for k, e in REGISTRY["entries"].items()}
        tasks = build_queue(have, tasks, sizes, progress=print, **seed_data(BASE_DIR))
        write_json(QUEUE_JSON, tasks)
    missing = starts_not_queued(tasks, have)
    if missing > 50:
        print(
            f"[!] {missing:,} functions listed in reports/extra_function_starts.json are not in your work queue "
            "(the list grew since your queue was built). Close the portal and run:  "
            "python portal/tools/queue_builder.py  (a few minutes), then start it again."
        )
    done = matched_tasks(tasks, have)
    if done:
        print(
            f"[*] Adding {len(done):,} functions that are already matched, so they can be opened, tidied and "
            "tried on their look-alikes..."
        )
        tasks += done
    verified = set(REGISTRY["entries"])
    tasks = drop_non_code(tasks, verified)
    tasks = drop_listed_nonstarts(tasks, verified)
    if any("lookalikes" not in t for t in tasks if "fva_int" in t):
        images = {b: image_for(b) for b in BIN_ORDER if image_for(b)}
        if images:
            print("[*] Grouping look-alike functions (once; about 15 seconds)...")
            LA.annotate([t for t in tasks if "fva_int" in t], images)
            write_json(QUEUE_JSON, tasks)
    NEVER_QUEUED.clear()
    NEVER_QUEUED.update(never_queued())
    try:
        _ex_store = tool_store()
        sync_exclusions_from_file(_ex_store)
        # The store mirror filters the loaded queue (no rebuild): a matched
        # one stays, and the neighbour a tail was cut from gets its bytes
        # back. Whatever is only in the files still filters below.
        tasks = drop_excluded_runtime(tasks, verified, _ex_store)
    except Exception:  # noqa: BLE001 - tests and minimal checkouts have no store
        pass
    left_out = NEVER_QUEUED
    out = []
    for t in tasks:
        if "fva_int" not in t or t.get("bin") not in BINARIES:
            continue
        if task_key(t) in left_out and task_key(t) not in verified:
            continue  # in a queue built before it was listed as not a function
        t.update(tier_meta(int(t.get("size", 1))))
        if PO.is_ps2(t["bin"]):
            t["flags"] = recorded_flags(
                t
            )  # a queue built before the lane's flags changed says the old ones
        t.setdefault("status", "UNCLAIMED")
        t.setdefault("claimed_by", "")
        t.setdefault("claim_expires_at", 0)
        t.setdefault("best_matched_bytes", 0)
        t.setdefault("best_pct", 0.0)
        t.setdefault("best_by", "")
        t.setdefault("best_cpp", "")
        t.setdefault("best_diff_details", [])
        t.setdefault("match_substr", "")
        if task_key(t) in verified:
            t["status"] = "VERIFIED"
        out.append(t)
    ALL_TASKS = out
    TASK_BY_ID = {t["id"]: t for t in ALL_TASKS}
    GROUPS.clear()
    BY_SYMBOL.clear()
    PS2_BY_TWIN.clear()
    for t in ALL_TASKS:
        if t.get("xbox_twin"):
            PS2_BY_TWIN.setdefault(int(t["xbox_twin"], 16), []).append(t)
        if t.get("lookalike_group"):
            GROUPS.setdefault(t["lookalike_group"], []).append(t)
        if "::" in t["symbol"]:
            BY_SYMBOL.setdefault(t["symbol"], []).append(t)
    for same in BY_SYMBOL.values():
        same.sort(
            key=lambda m: BIN_ORDER.index(m["bin"]) if m["bin"] in BIN_ORDER else 99
        )
    for t in ALL_TASKS:
        t["in_retail"] = in_retail(t)
    overlay = read_json(OVERLAY_JSON, {})
    try:
        from_store = (
            SQLSRC.load_overlay(tool_store())
            if SQLSRC.store_is_truth(tool_store())
            else None
        )
    except Exception:  # noqa: BLE001 - no store (tests, minimal checkouts)
        from_store = None
    if from_store:
        # SQLite is the source of truth: the store overlay wins row by row.
        merged = dict(overlay)
        merged.update(from_store)
        overlay = merged
    for tid, data in overlay.items():
        t = TASK_BY_ID.get(tid)
        if not t or t["status"] == "VERIFIED":
            continue
        for k in (
            "status",
            "claimed_by",
            "claim_expires_at",
            "best_by",
            "best_cpp",
            "starter_cpp",
            "decompme_slug",
        ):
            if data.get(k) not in (None, ""):
                t[k] = data[k]
        if data.get("scorer") == OVERLAY_SCORER:
            t["best_matched_bytes"] = data.get("best_matched_bytes", 0)
            t["best_pct"] = data.get("best_pct", 0.0)
        if t["status"] not in ("UNCLAIMED", "CLAIMED", "PARTIAL"):
            t["status"] = "UNCLAIMED"
        if t["status"] == "PARTIAL" and not t.get("best_matched_bytes"):
            t["status"] = "UNCLAIMED"
    _bump_tasks_ver()  # the queue was rebuilt: drop the cached /api/state body


def sync_exclusions_from_file(store) -> int:
    """Mirror reports/queue_exclusions.json into the store's exclusions table.

    The file is the contract ({"starts": {bin: [{va, kind, why}]}}); the
    table is the runtime copy the queue-load filter reads. Library/Bink rows
    arrive as 'lib'; 'protection' rows only while the protection-removed copy
    is not here (then they are still excluded, as 'lib'); lifted ones are
    real functions and are skipped. Returns rows stored; never breaks load.
    """
    try:
        from queue_builder import protection_lifted
    except Exception:  # noqa: BLE001
        protection_lifted = None
    try:
        lifted = (
            bool(protection_lifted(BASE_DIR / "binaries"))
            if protection_lifted
            else False
        )
    except Exception:  # noqa: BLE001
        lifted = False
    try:
        doc = read_json(REPORTS_DIR / "queue_exclusions.json", {}) or {}
    except Exception:  # noqa: BLE001
        return 0
    items = []
    for b, rows in (doc.get("starts") or {}).items():
        if not isinstance(rows, list):
            continue
        for r in rows:
            if not isinstance(r, dict):
                continue
            kind = str(r.get("kind") or "").strip().lower()
            if kind == "protection":
                if lifted:
                    continue
                kind = "lib"
            mapped = STORE.normalise_exclusion_kind(kind)
            if mapped is None:
                continue
            try:
                va = int(str(r.get("va")), 16)
            except (TypeError, ValueError):
                continue
            items.append((str(b), va, mapped, str(r.get("why") or "")[:500]))
    try:
        return int(store.write(lambda conn: STORE.sync_exclusions_in(conn, items)))
    except Exception:  # noqa: BLE001 - no store, no exclusions; the file filter below still runs
        log.warning("exclusions sync skipped (store unreachable)")
        return 0


def drop_excluded_runtime(tasks: List[dict], verified: set, store) -> List[dict]:
    """The queue without the starts the store's exclusions table lists, for a
    queue built before they were listed (no rebuild).

    A matched one stays: it is real work that is already done. The function
    a tail/non-start was cut from gets its bytes back when it ends right
    there (with its tier recounted), so the queue and the sizes agree.
    """
    try:
        ex = store.write(lambda conn: STORE.list_exclusions_in(conn))
    except Exception:  # noqa: BLE001
        return tasks
    if not ex:
        return tasks
    gone = {(r["bin"], int(r["va"])) for r in ex}
    kept = [
        t
        for t in tasks
        if (t.get("bin"), t.get("fva_int")) not in gone or task_key(t) in verified
    ]
    if len(kept) == len(tasks):
        return tasks
    ids = {id(t) for t in kept}
    dropped = [t for t in tasks if id(t) not in ids]
    back = [t for t in dropped if task_key(t) in verified]
    by_end = {
        (t.get("bin"), t["fva_int"] + int(t.get("size") or 0)): t
        for t in kept
        if "fva_int" in t
    }
    for t in dropped:
        if t in back:
            continue
        prev = by_end.get((t.get("bin"), t.get("fva_int")))
        if prev is not None and task_key(prev) not in verified:
            n = int(prev.get("size") or 0) + int(t.get("size") or 0)
            prev["hint"] = re.sub(
                r"\b%d bytes" % int(prev.get("size") or 0),
                f"{n} bytes",
                prev.get("hint") or "",
            )
            prev["size"] = n
            prev.update(tier_meta(n))
    if len(dropped) - len(back):
        print(
            f"[*] {len(dropped) - len(back):,} listed non-starts taken out of the work queue."
        )
    return kept + back


def drop_listed_nonstarts(tasks: List[dict], verified: set) -> List[dict]:
    """Starts reports/queue_exclusions.json lists as not function starts leave a queue built before they were
    listed, unless matched; listed library and Bink code too; the function a non-start was cut off from gets
    its bytes back when it ends right there. The same rule as the generated files (registry_outputs.settle_queue)."""
    kept = RO.settle_queue(tasks, REPORTS_DIR, verified)
    if kept is None or kept is tasks:
        return tasks
    print(
        f"[*] {len(tasks) - len(kept):,} listed non-starts and library functions taken out of the work queue."
    )
    return kept


def drop_non_code(tasks: List[dict], verified: set) -> List[dict]:
    """Queues built before a check existed can hold data that looked like a function start (a single
    `retf`, the middle of an instruction). No C++ can match those, so they are taken out, once."""
    from queue_builder import CODE_CHECK, settle_queue

    todo = [
        t
        for t in tasks
        if "fva_int" in t
        and t.get("code_check", 0) < CODE_CHECK
        and not PO.is_ps2(t.get("bin"))
    ]
    if not todo:
        return tasks
    # functions measured over the start of the next one, and false starts inside another function
    stale = {t.get("bin") for t in todo}
    images = {b: image_for(b) for b in BIN_ORDER if b in stale and image_for(b)}
    if images:
        print(
            "[*] Checking the work queue for functions that run into each other (once; about a minute)..."
        )
        tasks = settle_queue(tasks, images, verified, progress=print)
        todo = [
            t
            for t in tasks
            if "fva_int" in t
            and t.get("code_check", 0) < CODE_CHECK
            and not PO.is_ps2(t.get("bin"))
        ]
    from sf_binaries import not_compiled_reason

    known = {
        f"{f['bin']}:0x{int(f['va'], 16):08X}"
        for f in (read_json(REPORTS_DIR / "known_functions.json", {}) or {}).get(
            "functions", []
        )
        if isinstance(f, dict) and "va" in f and "bin" in f
    }
    drop = set()
    for t in todo:
        img = image_for(t.get("bin"))
        if img is None:
            continue
        key = task_key(t)
        if (
            key not in verified
            and key not in known
            and not_compiled_reason(img, t["fva_int"], int(t["size"]))
        ):
            drop.add(id(t))
        t["code_check"] = CODE_CHECK
    kept = [t for t in tasks if id(t) not in drop]
    if drop:
        print(
            f"[*] Took {len(drop):,} non-functions (data the compiler could not have made) out of the work queue."
        )
    write_json(QUEUE_JSON, kept)
    return kept


def save_overlay(t: dict) -> None:
    # Every in-memory task mutation (claim, release, verify, expiry, slug)
    # funnels through here: bump the tasks generation so /api/state drops
    # its cached body (the aggregates only move on VERIFIED flips, but a
    # cheap over-invalidation beats a stale dashboard).
    _bump_tasks_ver()
    entry = {
        "status": t["status"],
        "claimed_by": t.get("claimed_by", ""),
        "claim_expires_at": t.get("claim_expires_at", 0),
        "best_matched_bytes": t.get("best_matched_bytes", 0),
        "best_pct": t.get("best_pct", 0.0),
        "best_by": t.get("best_by", ""),
        "best_cpp": t.get("best_cpp", ""),
        "scorer": OVERLAY_SCORER,
        "decompme_slug": t.get("decompme_slug", ""),
    }
    with OVERLAY_LOCK:
        overlay = read_json(OVERLAY_JSON, {})
        overlay[t["id"]] = entry
        write_json(OVERLAY_JSON, overlay)
    # SQLite is the source of truth: the JSON above stays the generated view /
    # rollback backup. A failed store write never breaks the claim.
    try:
        if not SQLSRC.legacy_mode():
            SQLSRC.save_overlay_row(tool_store(), t["id"], entry)
    except Exception:  # noqa: BLE001
        pass


def expire_leases() -> None:
    n = now_ts()
    with STATE_LOCK:
        expired = [
            t
            for t in ALL_TASKS
            if t["status"] == "CLAIMED"
            and t.get("claim_expires_at", 0)
            and n >= t["claim_expires_at"]
        ]
        for t in expired:
            t["claimed_by"] = ""
            t["claim_expires_at"] = 0
            t["status"] = (
                "PARTIAL" if t.get("best_matched_bytes", 0) > 0 else "UNCLAIMED"
            )
    for t in expired:
        save_overlay(t)
    expired_eps = 0
    try:
        store = tool_store()
        now = now_ts()

        def _exp(conn):
            rows = conn.execute(
                "SELECT episode_id,fn_id FROM episodes WHERE status='open' AND lease_expires_at<=?",
                (now,),
            ).fetchall()
            for ep_id, _fn in rows:
                conn.execute(
                    "UPDATE episodes SET status='expired',closed_at=? WHERE episode_id=?",
                    (now, ep_id),
                )
                conn.execute("DELETE FROM claims WHERE episode_id=?", (ep_id,))
            return len(rows)

        if _STORE_INSTANCE is not None:
            expired_eps = store.write(_exp, timeout=5.0) or 0
    except Exception:  # noqa: BLE001 - expiry never blocks the portal
        expired_eps = 0
    if expired or expired_eps:
        log.info(
            "leases expired: %d portal claim(s), %d machine episode(s)",
            len(expired),
            expired_eps,
        )


def target_bytes(t: dict) -> Optional[bytes]:
    img = image_for(t["bin"])
    return img.read(t["fva_int"], int(t["size"])) if img else None


def relocs_for(t: dict) -> Optional[list]:
    img = image_for(t["bin"])
    if PO.is_ps2(t["bin"]):
        return PB.as_relocs(img, t["fva_int"], int(t["size"])) if img else None
    code = img.read(t["fva_int"], int(t["size"])) if img else None
    return LA.signature(code, t["fva_int"], img)[1] if code else None


def starter_relocs(t: dict, tb: Optional[bytes]) -> Optional[list]:
    """The function's relocations, so the starter names calls and globals (sub_/DAT_) instead of numbers."""
    img = image_for(t["bin"])
    if img is None or not tb or PO.is_ps2(t["bin"]):
        return None
    try:
        return DME.find_relocations(tb, t["fva_int"], img)
    except (
        Exception
    ):  # Capstone missing or an odd function: the starter still works without them
        return None


def lookalike_starter(t: dict) -> Tuple[str, str]:
    """C++ from an already matched look-alike, rewritten for t: (code, id it came from) or ("", "")."""
    mine = None
    for m in LA.members(GROUPS, t):
        e = REGISTRY["entries"].get(task_key(m)) if m["status"] == "VERIFIED" else None
        if not e or not (e.get("code") or "").strip():
            continue
        if mine is None:
            mine = relocs_for(t)
            if mine is None:
                return "", ""
        theirs = relocs_for(m)
        ported = (
            LA.port_code(e["code"], m, theirs, t, mine) if theirs is not None else None
        )
        if ported:
            return ported, m["id"]
    return "", ""


_XB_PC_PAIRS: Optional[Tuple[Dict[int, int], Dict[int, int]]] = None


def xb_pc_pairs() -> Tuple[Dict[int, int], Dict[int, int]]:
    """({Xbox address: PC address}, {PC address: Xbox address}) from reports/pairing_xb_pc.json: the same
    function in the two builds, found by its code (portal/tools/pairing.py). Read once."""
    global _XB_PC_PAIRS
    if _XB_PC_PAIRS is None:
        x2p: Dict[int, int] = {}
        try:
            for row in json.loads(
                (REPORTS_DIR / "pairing_xb_pc.json").read_text(encoding="utf-8")
            ).get("pairs", []):
                x2p[int(row[0], 16)] = int(row[1], 16)
        except (OSError, ValueError, TypeError, IndexError):
            pass
        _XB_PC_PAIRS = (x2p, {v: k for k, v in x2p.items()})
    return _XB_PC_PAIRS


def owner_class(symbol: str) -> str:
    """The class a method belongs to ("pure3d::SimpleFrameController" for its vfunc_03), "" for a free function."""
    return symbol.rsplit("::", 1)[0] if "::" in symbol else ""


def counterparts(t: dict) -> List[dict]:
    """The same class method in the other builds (retail Xbox, PC, prototype, PS2), whatever its code. A PS2
    function paired with an Xbox one (portal/tools/ps2_pairing.py) has that one as its counterpart even
    when neither has a name."""
    out = (
        [
            m
            for m in BY_SYMBOL.get(t["symbol"], [])
            if m is not t and m["bin"] != t["bin"]
        ]
        if "::" in t["symbol"]
        else []
    )
    twin = TASK_BY_ID.get("xb_" + t["xbox_twin"][2:]) if t.get("xbox_twin") else None
    if (
        twin is None and t["bin"] == "pc"
    ):  # the PC function's Xbox twin, found by its code
        xa = xb_pc_pairs()[1].get(t["fva_int"])
        twin = TASK_BY_ID.get(f"xb_{xa:08X}") if xa is not None else None
    if twin is not None and twin not in out:
        out.insert(0, twin)
    if t["bin"] == "xb":
        out += [m for m in PS2_BY_TWIN.get(t["fva_int"], []) if m not in out]
    return out


def in_retail(t: dict) -> str:
    """For a prototype function that is also in the released game: "code" when the machine code is the same
    (matching the retail one matches this one too, through its look-alike group), "method" when the same class
    method is in retail with different code (an older version of it). "" for everything else."""
    if t["bin"] != "proto":
        return ""
    if any(m["bin"] != "proto" for m in LA.members(GROUPS, t)):
        return "code"
    return "method" if counterparts(t) else ""


def in_default_queue(t: dict) -> bool:
    """The queue lists the released game plus the prototype's own code. Prototype functions that are also in
    retail are left out (lane PROTO_IN_RETAIL lists them), so nobody does the same function twice. PS2
    functions have their own lane (another compiler, checked through decomp.me)."""
    return not t.get("in_retail") and not PO.is_ps2(t.get("bin"))


def counterpart_starter(t: dict) -> Tuple[str, str]:
    """When the same method is already matched in another build but its code differs here, its C++ is
    still the best place to start: (code, id it came from) or ("", ""). The nearest build's match is used
    first: the Xbox game's for the prototype, the PC and the PS2 (the same compiler setup as the prototype,
    and the PC's twin pairing), the prototype's for the Xbox game."""
    near = {"proto": ("xb", "pc"), "pc": ("xb", "proto"), "xb": ("proto", "pc")}.get(
        t["bin"], ("xb", "proto", "pc")
    )
    rank = lambda m: near.index(m["bin"]) if m["bin"] in near else len(near)  # noqa: E731
    for m in sorted(counterparts(t), key=rank):
        e = REGISTRY["entries"].get(task_key(m)) if m["status"] == "VERIFIED" else None
        if e and (e.get("code") or "").strip():
            head = (
                f"// {t['symbol']} is already matched in {BUILD_NAMES.get(m['bin'], m['bin'])} ({m['va']}); this is\n"
                f"// that code. This build's machine code is different, so expect to change a few things.\n"
            )
            if PO.is_ps2(t["bin"]) or PO.is_ps2(m["bin"]):
                head += (
                    "// The PS2 game was built with another compiler (CodeWarrior, not Visual C++): the C++ is\n"
                    "// the same source, but names, calls and globals may need other declarations.\n"
                )
            code = e["code"].strip() + "\n"
            code, head = own_class(t, m, code, head)
            if t["bin"] == "pc" and m["bin"] == "xb":
                code, head = xbox_to_pc(t, m, code, head)
            return head + code, m["id"]
    return "", ""


def own_class(t: dict, m: dict, code: str, head: str) -> Tuple[str, str]:
    """A twin found by its code can be a method of another class (the Xbox class of a PC one, or a class whose
    method compiled to the same code): its text, with that class renamed to this function's class and method."""
    mine, theirs = owner_class(t["symbol"]), owner_class(m["symbol"])
    if not (mine and theirs) or mine == theirs:
        return code, head
    old_ns, old = theirs.rsplit("::", 1) if "::" in theirs else ("", theirs)
    new_ns, new = mine.rsplit("::", 1) if "::" in mine else ("", mine)
    code = re.sub(rf"\b{re.escape(old)}\b", new, code)
    old_m, new_m = m["symbol"].rsplit("::", 1)[1], t["symbol"].rsplit("::", 1)[1]
    if old_m != new_m:
        code = re.sub(rf"\b{re.escape(old_m)}\b", new_m, code)
    if old_ns != new_ns:
        if old_ns and new_ns:
            code = re.sub(
                rf"\bnamespace {re.escape(old_ns)}\b", f"namespace {new_ns}", code
            )
        head += (
            f"// Its class was in namespace '{old_ns or '(none)'}'; this one is in '{new_ns or '(none)'}': "
            "fix the namespace.\n"
        )
    head += f"// That code is a method of {theirs}; its class is renamed {mine} here.\n"
    return code, head


def xbox_to_pc(t: dict, m: dict, code: str, head: str) -> Tuple[str, str]:
    """The Xbox match's text with its addresses renamed for the PC function (portal/tools/xb_to_pc.py), and a
    head that says what was renamed and what is left. The text as it was when the bytes are not there."""
    try:
        xb_img, pc_img = image_for("xb"), image_for("pc")
        xb_code, pc_code = target_bytes(m), target_bytes(t)
        if not (xb_img and pc_img and xb_code and pc_code):
            return code, head
        new, renamed, left = X2P.translate(
            code,
            xb_code,
            m["fva_int"],
            xb_img,
            pc_code,
            t["fva_int"],
            pc_img,
            xb_pc_pairs()[0],
        )
    except Exception:  # noqa: BLE001 - the Xbox text as it is is still the best start
        return code, head
    head += (
        f"// Xbox addresses renamed for the PC: {renamed} name(s) now carry the PC address, found from the\n"
        f"// function pairing and the order of the calls and globals in the two functions' code.\n"
    )
    if left:
        head += (
            "// Still Xbox addresses (find the PC one in the disassembly): "
            + ", ".join(left[:12])
            + (f" and {len(left) - 12} more" if len(left) > 12 else "")
            + ".\n"
        )
    head += (
        "// Usual PC differences: x87 floating point instead of SSE, an exception frame where objects with\n"
        "// destructors are live, and functions the Xbox build inlined or didn't (docs/COMPILER_NOTES.md).\n"
    )
    return new, head


def ps2_starter(t: dict) -> str:
    """A first draft for a PS2 function: its address, how to build it, and declarations for what it uses,
    named after their addresses (func_XXXXXXXX, D_XXXXXXXX) so the verifier can check every one."""
    img = image_for(t["bin"])
    va, size = t["fva_int"], int(t["size"])
    calls, data = [], []
    for r in PB.references(img, va, size) if img else []:
        if r.kind == "26" and r.address != va:
            n = PB.func_name(r.address)
            if n not in calls:
                calls.append(n)
        elif r.kind in ("lo", "gp"):
            n = (PB.func_name if img.is_code(r.address) else PB.data_name)(r.address)
            if n not in data and n not in calls:
                data.append(n)
    me = t["symbol"] if t["symbol"].startswith("func_") else PB.func_name(va)
    lines = [
        f"// {t['symbol']} ({t['va']}, {size} bytes) from {PO.describe_bin(t['bin'])}.",
        f"// Compiled on decomp.me with {PV.COMPILER}, flags {PV.FLAGS}.",
        "// Name what it uses after their addresses (func_XXXXXXXX, D_XXXXXXXX) so each one can be checked.",
    ]
    if "::" in t["symbol"]:
        lines.append(
            f"// The Xbox game calls it {t['symbol']}; once that one is matched, its C++ is a better start."
        )
    lines.append("")
    lines += [f'extern "C" void {n}();' for n in calls]
    lines += [f"extern int {n};" for n in data]
    if calls or data:
        lines.append("")
    lines += [f'extern "C" void {me}() {{', "}", ""]
    return "\n".join(lines)


_NAMES_CACHE: list = [None, {}, {}]


def _mirror_name_to_db(key: str, name: str, user: str, why: str) -> None:
    """Mirror one portal-given name into the SQLite names table. Never raises:
    reports/names.json stays the record, the table is a read cache."""
    try:
        ts = now_ts()

        def _do(conn):
            conn.execute(
                "INSERT OR REPLACE INTO"
                " names(fn_id,kind,subkey,name,by_handle,why,checked_at)"
                " VALUES(?,'fn','',?,?,?,?)",
                (key, name, user, why, ts),
            )

        tool_store().write(_do)
    except Exception:  # noqa: BLE001
        pass


def _db_member_names(key: str) -> Optional[Dict[int, str]]:
    """Member names for one 'bin:Class' key from the SQLite table, or None."""
    try:
        store = tool_store()
        rows = store.conn.execute(
            "SELECT subkey,name FROM names WHERE kind='member' AND fn_id=?",
            (key,),
        ).fetchall()
    except Exception:  # noqa: BLE001 - JSON fallback below
        return None
    if not rows:
        return None
    out: Dict[int, str] = {}
    for sub, name in rows:
        try:
            out[int(str(sub), 16)] = str(name)
        except ValueError:
            continue
    return out or None


def _db_names_all():
    """(fn_names, data_names) from the SQLite names table, or None.

    None when the table is empty or unreachable: the caller falls back to
    reports/names.json. Row shape matches NAMES.load: the fn subkey carries
    'decorated', the data subkey carries 'type'.
    """
    try:
        store = tool_store()
        fn = store.conn.execute(
            "SELECT fn_id,subkey,name,by_handle,why FROM names WHERE kind='fn'"
        ).fetchall()
        if not fn:
            return None
        data = store.conn.execute(
            "SELECT fn_id,subkey,name,by_handle,why FROM names WHERE kind='data'"
        ).fetchall()
    except Exception:  # noqa: BLE001 - JSON fallback below
        return None
    out_fn = {}
    for fid, sub, name, by, why in fn:
        entry = {"name": str(name), "by": str(by), "why": str(why)}
        if sub:
            entry["decorated"] = str(sub)
        out_fn[str(fid)] = entry
    out_data = {}
    for fid, sub, name, by, why in data:
        entry = {"name": str(name), "by": str(by), "why": str(why)}
        if sub:
            entry["type"] = str(sub)
        out_data[str(fid)] = entry
    return out_fn, out_data


def community_names() -> dict:
    """Community names: the SQLite names table first, reports/names.json as fallback."""
    path = REPORTS_DIR / "names.json"
    try:
        mtime = path.stat().st_mtime
    except OSError:
        mtime = None
    db = _db_names_all() if SQLSRC.store_is_truth(tool_store()) else None
    sig = (mtime, len(db[0]) if db else -1)
    if _NAMES_CACHE[0] != sig:
        if db is not None:
            names, data = db
        else:
            whole = NAMES.load(path)
            names, data = whole.get("names", {}), whole.get("data", {})
        _NAMES_CACHE[:] = [
            sig,
            names if isinstance(names, dict) else {},
            data if isinstance(data, dict) else {},
        ]
        _KNOWN_NAMES.clear()
    return _NAMES_CACHE[1]


_MEMBERS_CACHE: list = [None, {}]


def member_names(t: dict) -> Dict[int, str]:
    """The names recorded for the members of t's class, by offset (SQLite names table, reports/names.json fallback)."""
    try:
        cls = CM.class_key(t["symbol"])
    except CM.Unreadable:
        return {}
    if SQLSRC.store_is_truth(tool_store()):
        got = _db_member_names(f"{t['bin']}:{cls}")
        if got:
            return got
    path = REPORTS_DIR / "names.json"
    try:
        mtime = path.stat().st_mtime
    except OSError:
        return {}
    if _MEMBERS_CACHE[0] != mtime:
        _MEMBERS_CACHE[:] = [mtime, NAMES.load(path)]
    try:
        return NAMES.members(_MEMBERS_CACHE[1], t["bin"], CM.class_key(t["symbol"]))
    except CM.Unreadable:
        return {}


def named_members(t: dict, code: str) -> str:
    """Starter code for t with its class's members called by their recorded names."""
    return CM.with_member_names(code, t["symbol"], member_names(t))


def community_name(t: dict) -> Optional[dict]:
    """A name people worked out for this function (reports/names.json)."""
    info = community_names().get(NAMES.key_for(t))
    return (
        info if isinstance(info, dict) and isinstance(info.get("name"), str) else None
    )


_KNOWN_NAMES: Dict[str, Dict[str, int]] = {}


def known_names(version: str) -> Dict[str, int]:
    """The names code for this version may call a function by, each with its address (reports/names.json)."""
    names = community_names()
    if version not in _KNOWN_NAMES:
        _KNOWN_NAMES[version] = NAMES.addresses(
            {"names": names, "data": _NAMES_CACHE[2]}, version
        )
    return _KNOWN_NAMES[version]


_CALLED = re.compile(r"\b(?:sub|FUN|func)_([0-9A-Fa-f]{8})\b")


def names_to_use(t: dict, code: str) -> List[dict]:
    """Functions this code calls by address that have a name: [{"now": "sub_0011E4A0", "name": "Weapon::Reload"}]."""
    by_address = {a: n for n, a in known_names(t["bin"]).items()}
    out, seen = [], set()
    for m in _CALLED.finditer(READ.cpp_policy.strip_cpp_comments(code or "")):
        address = int(m.group(1), 16)
        if address in by_address and address != t["fva_int"] and m.group(0) not in seen:
            seen.add(m.group(0))
            out.append({"now": m.group(0), "name": by_address[address]})
    return out


_GUIDE: Optional[Dict[Tuple[str, int], dict]] = None


def guide_note(t: dict) -> Optional[dict]:
    """What the function guide (docs/function_guide.json, from the clean-room specs) says a function does:
    {"what_it_does", "spec", "low_confidence"}, or None when it isn't in the guide."""
    global _GUIDE
    if _GUIDE is None:
        _GUIDE = {}
        for e in (read_json(BASE_DIR / "docs" / "function_guide.json", {}) or {}).get(
            "functions", []
        ):
            try:
                _GUIDE[(str(e["bin"]), int(str(e["va"]), 16))] = e
            except (KeyError, ValueError, TypeError):
                continue
    try:
        e = _GUIDE.get((str(t.get("bin")), int(str(t.get("va")), 16)))
    except (ValueError, TypeError):
        return None
    if not e or not e.get("what_it_does"):
        return None
    return {
        "what_it_does": str(e["what_it_does"]),
        "spec": str(e.get("spec") or ""),
        "low_confidence": e.get("confidence") == "low",
    }


def pc_view() -> str:
    """How much of the PC game this computer can read: "whole" (the protection-removed copy is beside the official
    file), "protected" (the official Scarface.exe alone: about a tenth of the PC code) or "none" (no PC file)."""
    pc = image_for("pc")
    if pc is None:
        return "none"
    return "whole" if getattr(pc, "reference", None) is not None else "protected"


def setup_checklist() -> List[dict]:
    """What has to be in place before each part of the portal works, for the Dashboard's checklist:
    {"key", "title", "ok", "note", "fix", "needed"} rows. needed says what the row is for."""
    rows: List[dict] = []

    def row(key: str, title: str, ok: bool, note: str, fix: str, needed: str) -> None:
        rows.append(
            {
                "key": key,
                "title": title,
                "ok": bool(ok),
                "note": note if ok else "",
                "fix": "" if ok else fix,
                "needed": needed,
            }
        )

    names = {"xb": "Xbox default.xbe", "pc": "PC Scarface.exe"}
    have = [names[b] for b in ("xb", "pc") if image_for(b)]
    row(
        "game",
        "The game's program file",
        bool(have),
        " and ".join(have),
        "Put your own default.xbe (Xbox) or Scarface.exe (PC, patched to 1.00.2) in the binaries folder, "
        "then start the portal again.",
        "To check functions",
    )
    pc = image_for("pc")
    if pc is not None:
        whole = getattr(pc, "reference", None) is not None
        xbox = image_for("xb") is not None
        row(
            "pc_whole",
            "All of the PC game's code",
            whole or xbox,
            "Every PC function can be checked"
            if whole
            else "The PC file keeps most of its code encrypted, but your Xbox disc has all of it: the same game, built from "
            "the same source, and an Xbox match is very often the PC function's C++ too",
            "The official Scarface.exe keeps nine tenths of its code encrypted, so only its readable tenth (about "
            "1,500 functions) is in the queue. The whole game can be read on the Xbox: put your US Xbox disc image "
            "(.iso, .zip or .7z) in binaries/ and start the portal again. Both versions were built from the same "
            "source, so Xbox matches carry over to the PC. If you already have the same 1.00.2 build with its copy "
            "protection removed, put it in binaries/ as it is, with the official patch: the portal checks it, keeps it "
            "as Scarface_unprotected.exe and opens all of the PC code (docs/GAME_VERSIONS.md).",
            "To work on all of the game",
        )
    build = compiler_build()
    row(
        "compiler",
        "The compiler",
        bool(build),
        "Visual C++ Toolkit 2003, cl.exe " + build,
        "Get the Visual C++ Toolkit 2003 installer, VCToolkitSetup.exe (the Internet Archive keeps a copy: "
        "https://archive.org/details/microsoft-visual-c-toolkit-2003), and run: python portal/scripts/setup_msvc71.py VCToolkitSetup.exe "
        "(the README's section The compiler has the details).",
        "To check functions",
    )
    # claims-region: shared claims need no network - the server itself is the
    # worker, everything is local, so this row is ok whenever the store opens.
    try:
        _shared_n = len(STORE.shared_claim_list_in(tool_store().conn, now_ts()))
        _shared_ok: bool = True
        _shared_note = (
            f"{_shared_n} live" if _shared_n else "no live claims, local only"
        )
    except Exception:  # noqa: BLE001
        _shared_ok, _shared_note = False, ""
    row(
        "shared_claims",
        "Shared claims (agents on this computer)",
        _shared_ok,
        _shared_note,
        "Start the portal: the claim store lives in portal/private/portal_tools.db.",
        "For agents to share functions",
    )
    row(
        "copied",
        "Game files copied",
        GAME_FILES.index() is not None,
        "In the extracted folder",
        "Open Game files and press Copy everything, PC first.",
        "For sounds, textures, models and cutscenes",
    )
    row(
        "ffmpeg",
        "FFmpeg",
        MOVIES.find_ffmpeg(GAME_FILES.bin_dir) is not None,
        "Found",
        "Open Game files and press Install FFmpeg, or point the portal at your own copy there.",
        "To watch the game's movies",
    )
    exe = BX.find_blender(GAME_FILES.bin_dir)
    row(
        "blender",
        "Blender",
        exe is not None,
        str(exe) if exe else "",
        "Install Blender from blender.org; if the portal still can't find it, give it the path in Game files.",
        "To open models, the map and cutscenes",
    )
    return rows


_GRADES: Dict[str, Tuple[int, dict]] = {}
_CLASSMATES: Tuple[int, Dict[Tuple[str, str], List[str]]] = (-1, {})
NEIGHBOURS = 3  # matched functions of the same class shown to the AI
NEIGHBOUR_CHARS = 5000  # and how much of their C++ in all


def class_of(symbol: str) -> str:
    """The class a method belongs to (pure3d::Shader::vfunc_04 -> pure3d::Shader), or "" for a plain function."""
    return symbol.rsplit("::", 1)[0] if "::" in symbol else ""


def neighbours(t: dict) -> List[dict]:
    """Up to NEIGHBOURS matched functions of t's class, for the AI's prompt: the class's layout, member names
    and types are already worked out in them. This build's first, then the other builds'; the longest first
    (more of the class shows in them), within NEIGHBOUR_CHARS."""
    global _CLASSMATES
    cls = class_of(t.get("symbol", ""))
    if not cls:
        return []
    entries = REGISTRY["entries"]
    if _CLASSMATES[0] != len(entries):
        by: Dict[Tuple[str, str], List[str]] = {}
        for key, e in entries.items():
            c = class_of(str(e.get("symbol") or ""))
            if c and (e.get("code") or "").strip():
                by.setdefault((c, e["bin"]), []).append(key)
        _CLASSMATES = (len(entries), by)
    mine = task_key(t)
    order = [t["bin"]] + [b for b in BIN_ORDER if b != t["bin"]]
    out, room = [], NEIGHBOUR_CHARS
    for b in order:
        keys = [k for k in _CLASSMATES[1].get((cls, b), []) if k != mine]
        for k in sorted(keys, key=lambda k: -int(entries[k].get("size", 0))):
            code = entries[k]["code"].strip()
            if len(out) >= NEIGHBOURS or len(code) > room:
                continue
            out.append(
                {
                    "symbol": entries[k]["symbol"],
                    "va": entries[k]["va"],
                    "size": entries[k].get("size", 0),
                    "build": BUILD_NAMES.get(b, b),
                    "code": code,
                }
            )
            room -= len(code)
        if len(out) >= NEIGHBOURS:
            break
    return out


def readable_grade(key: str, code: str) -> dict:
    """How much of a matched function is left to name (see tools/readability.py), kept until its text or its
    name changes. A function with a name in reports/names.json doesn't have its own address name held
    against it: the code has to keep that one so the portal can find the function."""
    info = community_names().get(key)
    name = info.get("name") if isinstance(info, dict) else None
    mark = (hash(code), name)
    got = _GRADES.get(key)
    if got is None or got[0] != mark:
        e = REGISTRY["entries"].get(key) or {}
        own = (
            READ.own_stand_ins(e.get("symbol", ""), e.get("va") or key.split(":")[-1])
            if name
            else []
        )
        got = _GRADES[key] = (mark, READ.grade(code, own))
    return got[1]


NAME_WHY_MAX = 400
NAMES_ADDED_JSON = (
    PRIVATE_DIR / "names_added.json"
)  # names given on this computer, until they are on GitHub


def add_name(t: dict, name: str, why: str, user: str, mine: bool = True) -> str:
    """Record a name someone worked out for a function in reports/names.json. Returns "" or what is wrong.
    A name already there is changed only by whoever gave it or by a maintainer."""
    name, why = str(name or "").strip(), " ".join(str(why or "").split())[:NAME_WHY_MAX]
    key = NAMES.key_for(t)
    path = REPORTS_DIR / "names.json"
    data = NAMES.load(path)
    names = data.setdefault("names", {})
    data.setdefault("schema", NAMES.SCHEMA)
    had = names.get(key)
    if isinstance(had, dict) and had.get("name") == name and had.get("why") == why:
        return ""
    if (
        isinstance(had, dict)
        and had.get("by") not in (user, None)
        and user not in MAINTAINERS
    ):
        return (
            f"This function is already named {had.get('name')} (by {had.get('by')}). If that is wrong, say so "
            "on Discord with what shows it."
        )
    names[key] = {"name": name, "by": user, "why": why}
    wrong = [p for p in NAMES.problems(data) if key in p]
    if wrong:
        return wrong[0].split(": ", 1)[-1]
    write_json(path, data)
    _NAMES_CACHE[0] = None
    _mirror_name_to_db(key, name, user, why)
    if mine:
        try:
            added = read_json(NAMES_ADDED_JSON, []) if NAMES_ADDED_JSON.exists() else []
            if key not in added:
                write_json(NAMES_ADDED_JSON, added + [key])
        except OSError:
            pass
    return ""


# =========================================================================== #
# Shared claims (claims-region 1/3: helpers). Agents on this computer hold
# functions through the server's own store: the server IS the worker, no
# Cloudflare worker is raised, no remote list is polled (there is no down
# to survive - everything is local, so a shared claim never blocks local
# work when the store is unreachable: the precheck is skipped with a mark
# in the log). Tables live in portal/tools/server_store.py: contributors
# (name, secret_hash) + shared_claims (id, name, claimed_at, expires_at) -
# upstream's `claims` name is taken here by the machine-episode mirror.
# All mutations go through Store.write (the single writer queue); reads use
# the shared connection like the machine API does.
# =========================================================================== #

#: Shown after a foreign holder's name in live_task/queue_item.
ELSEWHERE_SUFFIX = " (elsewhere)"


def _shared_store():
    """The tool store when it is already open, else None (never creates one:
    display paths must not materialise a database as a side effect)."""
    return _STORE_INSTANCE


def _shared_live_row(task_id: str) -> Optional[dict]:
    """The live shared claim on task_id, or None (free, expired or store
    unreachable - the caller treats all three as 'no foreign holder')."""
    if not task_id:
        return None
    try:
        store = _shared_store()
        if store is None:
            return None
        return STORE.shared_claim_get_in(store.conn, str(task_id), now_ts())
    except Exception:  # noqa: BLE001 - display never breaks the page
        return None


def _shared_resolve_task(fn_or_id: str) -> Optional[dict]:
    """A task copy for a task id ('xb_00011000') or fn id ('xb:0x00011000')."""
    if not fn_or_id:
        return None
    with STATE_LOCK:
        if fn_or_id in TASK_BY_ID:
            return dict(TASK_BY_ID[fn_or_id])
    return _machine_task_snapshot(fn_or_id)


def _shared_secret_for_portal_user(user: str) -> str:
    """contributors.secret_hash for the PIN flow (which has no Bearer):
    domain-separated from real Bearer hashes so the two can never collide."""
    return hashlib.sha256(("portal:" + user.lower()).encode("utf-8")).hexdigest()


def _shared_publish(task_id: str, name: str, secret_hash: str, lease_sec: int) -> str:
    """Publish our hold on task_id (best effort, never raises). Returns
    'ok'/'held'/'cap'/'skipped' (store unreachable or bad input)."""
    try:
        store = tool_store()
        now = now_ts()
        lease = max(60, min(int(lease_sec or 0), 24 * 3600) or 1800)

        def _put(conn):
            STORE.ensure_contributor_in(conn, name, secret_hash)
            rc = STORE.shared_claim_put_in(conn, str(task_id), name, now, now + lease)
            STORE.shared_claim_prune_in(conn, now)
            return rc

        return str(store.write(_put))
    except Exception:  # noqa: BLE001 - offline-n/a: local work goes on
        log.warning(
            "shared publish skipped for %s by %s (store unreachable)",
            task_id,
            name,
            extra={"user": str(name)[:64], "fn_id": str(task_id)},
        )
        return "skipped"


def _shared_release(task_id: str, name: str = "", privileged: bool = False) -> bool:
    """Release a shared claim (best effort, never raises). privileged=True
    releases whatever holds task_id (cancel/verify paths)."""
    try:
        store = tool_store()

        def _rel(conn):
            if privileged:
                return STORE.shared_claim_release_any_in(conn, str(task_id))
            return STORE.shared_claim_release_in(conn, str(task_id), name)

        return bool(store.write(_rel))
    except Exception:  # noqa: BLE001 - offline-n/a
        log.warning(
            "shared release skipped for %s (store unreachable)",
            task_id,
            extra={"fn_id": str(task_id)},
        )
        return False


PATCH_AREAS = {
    "controller": 'the controller fixes ("added additional safety checks for unknown controllers")',
    "sound": "the sound-card crash fix",
    "renderer": 'the renderer changes that likely fixed "a DirectX resource crash with certain video card drivers"',
    "hud_and_menus": "a change to a menu or the HUD",
    "cutscene_input_blocking": "the cut-scene input blocking, perhaps the tutorial keyboard lock-up fix (a lead, not proven)",
    "resources": "loading the patch's own archive, patch01.rcf",
    "other": "a change no patch note is tied to yet",
}
_PATCH_NOTES: Optional[Dict[int, str]] = None


def patch_note(t: dict) -> str:
    """For a PC function the official 1.00.2 patch changed or added (reports/patch_1002_changes.json,
    docs/PATCH_1002.md): one sentence saying so. "" for every other function."""
    global _PATCH_NOTES
    if t.get("bin") != "pc":
        return ""
    if _PATCH_NOTES is None:
        _PATCH_NOTES = {}
        try:
            rep = json.loads(
                (REPORTS_DIR / "patch_1002_changes.json").read_text(encoding="utf-8")
            )
            cols = rep["columns"]
            for row in rep.get("changed", []):
                r = dict(zip(cols, row))
                _PATCH_NOTES[int(r["pc"], 16)] = (
                    f"Changed by the official 1.00.2 patch: {PATCH_AREAS.get(r['area'], r['area'])}. Its 1.00 version is at "
                    f"{r['v100']} ({r['size_100']} bytes, now {r['size_1002']}); docs/PATCH_1002.md."
                )
            for r in rep.get("new_in_1002", []):
                _PATCH_NOTES[int(r["pc"], 16)] = (
                    f"New in the official 1.00.2 patch: {r['what']} (docs/PATCH_1002.md)."
                )
        except (OSError, ValueError, KeyError, TypeError):
            pass
    return _PATCH_NOTES.get(int(t.get("fva_int") or 0), "")


def live_task(t: dict) -> dict:
    out = {k: v for k, v in t.items() if k not in ("best_cpp",)}
    note = guide_note(t)
    if note:
        out["guide"] = note
    pn = patch_note(t)
    if pn:
        out["patch_note"] = pn
    entry = (
        REGISTRY["entries"].get(task_key(t)) if t.get("status") == "VERIFIED" else None
    )
    if entry and entry.get("code"):
        out["readable"] = readable_grade(task_key(t), entry["code"])
        out["can_rename"] = entry.get("source") == "portal" and not entry.get("excerpt")
        named_calls = names_to_use(t, entry["code"])
        if named_calls:
            out["names_to_use"] = named_calls
    near = neighbours(t)
    if near:
        out["neighbours"] = near
    if entry and entry.get("what"):
        out["what"], out["what_by"] = (
            entry["what"],
            entry.get("what_by") or entry.get("verified_by", ""),
        )
    named = community_name(t)
    if named:
        out["known_name"] = {
            "name": named["name"],
            "by": str(named.get("by", "")),
            "why": str(named.get("why", "")),
        }
    tb = target_bytes(t)
    out["target_hex"] = " ".join(f"{b:02X}" for b in tb) if tb else ""
    if PO.is_ps2(t["bin"]):
        img = image_for(t["bin"])
        missing = (
            "SLUS_211.11"
            if t["bin"] == "ps2"
            else f"SLUS_211.11 or {PO.FOLDER}/{PO.BY_BIN[t['bin']].file}"
        )
        out["disasm_lines"] = (
            PB.disassembly_lines(img, t["fva_int"], int(t["size"]))
            if tb
            else [f"({missing} is not in binaries/)"]
        )
        out["compiler_label"] = f"{PV.COMPILER} on decomp.me ({PV.FLAGS})"
    else:
        out["disasm_lines"] = (
            disassemble(tb) if tb else ["(binary not present in binaries/)"]
        )
    others = LA.members(GROUPS, t)
    out["lookalikes"] = len(others)
    out["lookalike_done"] = sum(1 for m in others if m["status"] == "VERIFIED")
    out["lookalike_list"] = [
        {k: m[k] for k in ("id", "symbol", "va", "status")} for m in others[:12]
    ]
    out["counterparts"] = [
        {
            "id": m["id"],
            "build": BUILD_NAMES.get(m["bin"], m["bin"]),
            "va": m["va"],
            "status": m["status"],
        }
        for m in counterparts(t)
    ]
    if entry and (entry.get("code") or "").strip() and not entry.get("excerpt"):
        out["starter_cpp"] = entry[
            "code"
        ]  # a matched function shows the text that matched
    elif (t.get("best_cpp") or "").strip():
        out["starter_cpp"] = t["best_cpp"]
    elif not (t.get("starter_cpp") or "").strip():
        code, src, kind = "", "", ""
        if (
            t["status"] != "VERIFIED"
        ):  # neighbor_starter: twin (rank 0), then lookalike (rank 1); synth stays the fallback
            import neighbor_starter as _NS

            code, src, kind = _NS.starter_for(
                t, counterpart_starter, lookalike_starter, out.get("lookalike_done", 0)
            )
        if not code and PO.is_ps2(t["bin"]):
            code = ps2_starter(t)
        out["starter_cpp"] = code or named_members(
            t,
            synthesize_cpp(
                t["symbol"],
                t["va"],
                tb or b"",
                out["disasm_lines"],
                relocs=starter_relocs(t, tb),
            ),
        )
        out["starter_from"], out["starter_kind"] = src, kind
    out["server_now"] = now_ts()
    # claims-region: a task nobody holds here but somebody holds through the
    # shared store reads as theirs (name + " (elsewhere)"). Local CLAIMED and
    # VERIFIED always win; an unreachable store leaves the task as it was.
    try:
        if out.get("status") != "VERIFIED" and (
            out.get("status") != "CLAIMED"
            or now_ts() >= int(out.get("claim_expires_at", 0) or 0)
        ):
            row = _shared_live_row(str(out.get("id", "")))
            if row and str(row.get("name") or ""):
                out["claimed_by"] = f"{row['name']}{ELSEWHERE_SUFFIX}"
                out["claim_expires_at"] = int(row.get("expires_at", 0) or 0)
                out["claimed_elsewhere"] = True
    except Exception:  # noqa: BLE001 - display never breaks the page
        pass
    return out


_SLUG_RE = re.compile(r"^[A-Za-z0-9_-]{1,64}$")


def ps2_scratch_fields(t: dict, starter: str, compiler: str = "") -> dict:
    img = image_for(t["bin"])
    name = (
        t["symbol"] if t["symbol"].startswith("func_") else PB.func_name(t["fva_int"])
    )
    asm = PB.function_asm(img, t["fva_int"], int(t["size"]), name)
    src, ctx = DME._inline_project_includes(starter or "", [INCLUDE_DIR])
    where = "" if t["bin"] == "ps2" else f", {PO.BY_BIN[t['bin']].label} overlay"
    head = (
        f"// Scarface: The World Is Yours (PS2{where}), {t['symbol']} at {t['va']}, {t['size']} bytes.\n"
        f"// From {DME.PROJECT_SITE}: when this shows 100%, paste the C++ into the portal and press Compile & Verify.\n"
    )
    if not compiler:  # a function matched by the second build gets that build
        compiler = (
            REGISTRY.get("entries", {}).get(f"{t['bin']}:0x{int(t['fva_int']):08X}")
            or {}
        ).get("compiler", "")
        compiler = compiler if compiler == PV.SECOND_COMPILER else ""
    return PV.scratch_fields(
        f"Scarface (PS2) {t['symbol']}", asm, head + src, ctx, name, compiler=compiler
    )


def decompme_prepare(t: dict) -> dict:
    """Everything the page needs to create a decomp.me scratch for this function."""
    img = image_for(t["bin"])
    if img is None:
        return {
            "ok": False,
            "error": f"binaries/{BINARIES[t['bin']].name} is missing, so there is nothing to send.",
        }
    if PO.is_ps2(t["bin"]):
        slug = t.get("decompme_slug", "")
        return {
            "ok": True,
            "api": PV.DECOMPME_URL,
            "json": ps2_scratch_fields(t, live_task(t).get("starter_cpp", "")),
            "existing_url": f"{PV.DECOMPME_URL}/scratch/{slug}" if slug else "",
        }
    starter = live_task(t).get("starter_cpp", "")
    obj, fields = DME.prepare(
        img,
        t["fva_int"],
        int(t["size"]),
        t["symbol"],
        t["flags"],
        starter,
        [INCLUDE_DIR, RECON_DIR],
        build=t["bin"],
    )
    slug = t.get("decompme_slug", "")
    return {
        "ok": True,
        "api": DME.DECOMPME_URL,
        "obj_b64": base64.b64encode(obj).decode("ascii"),
        "fields": fields,
        "existing_url": f"{DME.DECOMPME_URL}/scratch/{slug}" if slug else "",
    }


def queue_item(t: dict, n: int) -> dict:
    named = community_name(t)
    item = {
        k: t.get(k)
        for k in (
            "id",
            "lane",
            "symbol",
            "va",
            "size",
            "tier",
            "tier_label",
            "est_label",
            "lease_minutes",
            "status",
            "claimed_by",
            "best_matched_bytes",
            "best_pct",
            "best_by",
            "lookalikes",
        )
    } | {
        "claim_remaining_sec": max(0, t.get("claim_expires_at", 0) - n)
        if t["status"] == "CLAIMED"
        else None,
        "name": named["name"] if named and named["name"] != t.get("symbol") else "",
    }
    # claims-region: same elsewhere overlay as live_task (cheap PK read).
    try:
        if item.get("status") != "VERIFIED" and (
            item.get("status") != "CLAIMED" or (t.get("claim_expires_at", 0) or 0) <= n
        ):
            row = _shared_live_row(str(item.get("id", "")))
            if row and str(row.get("name") or ""):
                item["claimed_by"] = f"{row['name']}{ELSEWHERE_SUFFIX}"
                item["claim_remaining_sec"] = max(
                    0, int(row.get("expires_at", 0) or 0) - n
                )
    except Exception:  # noqa: BLE001 - display never breaks the page
        pass
    return item


def queue_matches(t: dict, q: str) -> bool:
    """The Workbench search: part of the function's symbol, its address, or its name in reports/names.json."""
    if not q or q in t["symbol"].lower() or q in t["va"].lower():
        return True
    named = community_name(t)
    return bool(named and q in named["name"].lower())


# =========================================================================== #
# Verification
# =========================================================================== #


def flag_options(t: dict) -> List[str]:
    """The flag sets to try for t (MV.flag_options: the task's own first, then /G7 on PC and
    /arch:SSE for Xbox functions that use SSE). The re-verifier uses the same list."""
    return MV.flag_options(t["bin"], t["flags"], target_bytes(t))


NO_COMPILER_HELP = (
    "The 2003 compiler is not installed on this computer yet, so it can't verify here.\n"
    "Install it once from your own VCToolkitSetup.exe (Microsoft no longer offers it; the Internet\n"
    "Archive keeps a copy: https://archive.org/details/microsoft-visual-c-toolkit-2003): put it in the project folder, open a\n"
    "terminal there (in File Explorer, type powershell in the folder's address bar and press\n"
    "Enter) and run:\n"
    "    python portal/scripts/setup_msvc71.py VCToolkitSetup.exe\n"
    "Or, if your code scores 100% on decomp.me, post the decomp.me link in a GitHub issue "
    "and a maintainer will verify it and credit you."
)


PS2_UNREACHABLE = (
    "PS2 functions are compiled on decomp.me (the game's PS2 compiler can't be installed here), and "
    "decomp.me turns away programs that aren't a browser, so this goes through your browser: "
    "follow the steps that just opened. ({why})"
)


def ps2_job(
    t: dict, cpp_code: str, through: str = "", flags: str = "", compiler: str = ""
) -> dict:
    """What the page's decomp.me connection has to do for a PS2 compile: make the function's scratch if it
    has none, then compile the C++ there and send back the object. through: a scratch to compile in
    instead (compiling saves nothing there, so one scratch can serve any number of functions)."""
    src, ctx = DME._inline_project_includes(cpp_code, [INCLUDE_DIR])
    job = {
        "slug": through or t.get("decompme_slug", ""),
        "compile": {
            "compiler": compiler or PV.COMPILER,
            "compiler_flags": flags or PV.FLAGS,
            "source_code": src.replace("\r\n", "\n"),
            "context": ctx.replace("\r\n", "\n"),
            "include_objects": True,
        },
    }
    if not job["slug"]:
        job["create"] = {"json": ps2_scratch_fields(t, cpp_code, compiler)}
    return job


# Objects the PS2 compiler has made this session, by what was compiled: the same text gives the same object,
# so thousands of two-instruction functions of the same shape cost decomp.me one compile, not thousands.
PS2_OBJECTS: Dict[str, bytes] = {}
PS2_OBJECTS_MAX = 4000
PS2_DIRECT = {
    "blocked": False
}  # decomp.me turned this program away once: go through the tab from then on


def _ps2_key(src: str, ctx: str, flags: str = "", compiler: str = "") -> str:
    return hashlib.sha256(
        "\0".join((compiler or PV.COMPILER, flags or PV.FLAGS, ctx, src)).encode(
            "utf-8", "replace"
        )
    ).hexdigest()


def ps2_compile(
    t: dict,
    cpp_code: str,
    through: str = "",
    bridge_only: bool = False,
    flags: str = "",
    compiler: str = "",
) -> dict:
    """Compile for the PS2 by whatever way works here: an object already made from the same text, the
    compiler on this computer, decomp.me directly, or the person's connected decomp.me tab.
    {ok, object, output, slug?, cached?} | {ok: False, compiler_error} | {ok: False, error, unreachable: True}."""
    src, ctx = DME._inline_project_includes(cpp_code, [INCLUDE_DIR])
    src, ctx = src.replace("\r\n", "\n"), ctx.replace("\r\n", "\n")
    key = _ps2_key(src, ctx, flags, compiler)
    if key in PS2_OBJECTS:
        return {"ok": True, "object": PS2_OBJECTS[key], "output": "", "cached": True}

    def keep(res: dict) -> dict:
        if res.get("ok") and res.get("object"):
            if len(PS2_OBJECTS) >= PS2_OBJECTS_MAX:
                PS2_OBJECTS.clear()
            PS2_OBJECTS[key] = res["object"]
        return res

    if (
        PV.local_compiler() is not None
        and not bridge_only
        and compiler in ("", PV.COMPILER)
    ):
        res = PV.compile_locally(src, ctx, flags=flags)
        if res.get("ok") or res.get("compiler_error") is not None:
            return keep(res)  # otherwise it could not run here (no licence, say)
    slug = through or t.get("decompme_slug", "")
    if not PS2_DIRECT["blocked"] and not bridge_only:
        if not slug:
            made = PV.create_scratch(ps2_scratch_fields(t, cpp_code, compiler))
            if made.get("ok"):
                slug = made["slug"]
            elif made.get("unreachable"):
                PS2_DIRECT["blocked"] = True
        if slug and not PS2_DIRECT["blocked"]:
            res = PV.compile_on_decompme(slug, src, ctx, flags=flags, compiler=compiler)
            if res.get("ok") or res.get("compiler_error") is not None:
                return keep(dict(res, slug=slug))
            if res.get("unreachable"):
                PS2_DIRECT["blocked"] = True
    if not BRIDGE.connected():
        return {
            "ok": False,
            "unreachable": True,
            "error": "decomp.me turns this program away, and no decomp.me tab is connected",
        }
    r = BRIDGE.run(ps2_job(t, cpp_code, through=slug, flags=flags, compiler=compiler))
    if not r.get("ok"):
        return {
            "ok": False,
            "unreachable": True,
            "error": r.get("error") or "the decomp.me tab could not do it",
        }
    if not r.get("success") or not r.get("right_object"):
        return {
            "ok": False,
            "compiler_error": r.get("compiler_output")
            or "The compiler did not produce an object.",
            "slug": r.get("slug", ""),
        }
    try:
        obj = base64.b64decode(r["right_object"])
    except (ValueError, TypeError):
        return {
            "ok": False,
            "unreachable": True,
            "error": "the decomp.me tab sent an object that could not be read",
        }
    return keep(
        {
            "ok": True,
            "object": obj,
            "output": r.get("compiler_output", ""),
            "slug": r.get("slug", ""),
        }
    )


def run_verify_ps2(
    t: dict,
    cpp_code: str,
    object_b64: str = "",
    slug: str = "",
    through: str = "",
    flags: str = "",
    compiler: str = "",
) -> dict:
    """Compile for the PS2 and compare with the game. With no build or flags named, the lane's build is tried
    first and, when what it makes is not the game's bytes, the second build (PV.SECOND_COMPILER). The result
    says which build made it ("compiler") and whether the second was tried ("tried_second")."""
    first = _verify_ps2_once(t, cpp_code, object_b64, slug, through, flags, compiler)
    if first.get("ok"):
        first["compiler"] = compiler or PV.COMPILER
    if compiler or flags or object_b64 or not first.get("ok") or first.get("verified"):
        return first
    second = _verify_ps2_once(t, cpp_code, "", slug, through, "", PV.SECOND_COMPILER)
    first["tried_second"] = not second.get("compiler_unavailable")
    if (
        second.get("ok")
        and second.get("verified")
        and not second.get("reloc_unverified")
    ):
        return dict(second, compiler=PV.SECOND_COMPILER, tried_second=True)
    return first


def _verify_ps2_once(
    t: dict,
    cpp_code: str,
    object_b64: str = "",
    slug: str = "",
    through: str = "",
    flags: str = "",
    compiler: str = "",
) -> dict:
    """Compile on decomp.me with one PS2 build, then compare the object with the game here. The object
    comes either from here (when this computer can reach decomp.me's API) or from the page, which compiled
    it through decomp.me in the browser (object_b64)."""
    violations = check_genuine_cpp(cpp_code)
    if violations:
        return {
            "ok": False,
            "compiler_error": format_violations(violations),
            "policy_violation": True,
        }
    img, tb = image_for(t["bin"]), target_bytes(t)
    if img is None or tb is None:
        missing = (
            "SLUS_211.11"
            if t["bin"] == "ps2"
            else f"SLUS_211.11 or {PO.FOLDER}/{PO.BY_BIN[t['bin']].file}"
        )
        return {
            "ok": False,
            "compiler_unavailable": True,
            "compiler_error": f"binaries/{missing} is missing, so there is nothing to compare against.",
        }
    if slug and _SLUG_RE.match(slug) and slug != t.get("decompme_slug"):
        with STATE_LOCK:
            t["decompme_slug"] = slug
            save_overlay(t)
    if object_b64:
        try:
            res = {"ok": True, "object": base64.b64decode(object_b64), "output": ""}
        except (ValueError, TypeError):
            return {
                "ok": False,
                "compiler_error": "The page sent an object that could not be read.",
            }
    else:
        res = ps2_compile(t, cpp_code, through=through, flags=flags, compiler=compiler)
        got = res.get("slug", "")
        if (
            got
            and not through
            and _SLUG_RE.match(got)
            and got != t.get("decompme_slug")
        ):
            with STATE_LOCK:
                t["decompme_slug"] = got
                save_overlay(t)
    if not res.get("ok"):
        if res.get("compiler_error") is not None:
            return {"ok": False, "compiler_error": res["compiler_error"]}
        return {
            "ok": False,
            "compiler_unavailable": True,
            "need_browser": True,
            "job": ps2_job(t, cpp_code),
            "compiler_error": PS2_UNREACHABLE.format(why=res.get("error", "")),
        }
    try:
        obj = PV.parse_object(res["object"])
    except (ValueError, IndexError, struct.error) as e:
        return {
            "ok": False,
            "compiler_error": f"Could not read the object decomp.me sent back: {e}",
        }
    known = {
        e2["symbol"]: int(e2["va"], 16)
        for e2 in REGISTRY["entries"].values()
        if e2.get("bin") in ("ps2", t["bin"]) and e2.get("symbol")
    }  # the program's, and its own overlay's
    fn, cmp = PV.best_function(tb, obj, t["fva_int"], img, known)
    if fn is None:
        return {
            "ok": False,
            "compiler_error": "The C++ compiled, but it has no function in it.",
        }
    out = {
        "ok": True,
        **cmp,
        "compiled_sym": obj.name_of(fn),
        "compiled_hex": " ".join(f"{b:02X}" for b in fn.data),
        "flags": flags or PV.FLAGS,
        "compiler_output": res.get("output", ""),
    }
    out["verified"] = bool(out["is_exact"] and not out.get("hardcoded_addresses"))
    out["bytes_exact"] = out["is_exact"]
    out["is_exact"] = out["verified"]
    return out


def run_verify(t: dict, cpp_code: str, object_b64: str = "", slug: str = "") -> dict:
    if PO.is_ps2(t["bin"]):
        return run_verify_ps2(t, cpp_code, object_b64, slug)
    if not MV.find_msvc71_bin():
        return {
            "ok": False,
            "compiler_error": NO_COMPILER_HELP,
            "compiler_unavailable": True,
        }
    tb = target_bytes(t)
    if tb is None:
        return {
            "ok": False,
            "compiler_unavailable": True,
            "compiler_error": f"binaries/{BINARIES[t['bin']].name} is missing, so there is nothing to compare against.",
        }
    best: Optional[dict] = None
    for flags in flag_options(t):
        res = MV.verify_submission(
            cpp_code,
            tb,
            flags,
            t.get("match_substr", ""),
            fn_va=t["fva_int"],
            image=image_for(t["bin"]),
            include_dirs=[INCLUDE_DIR, RECON_DIR],
            known_names=known_names(t["bin"]),
        )
        res["flags"] = flags
        if not res.get("ok"):
            # A compile error or policy rejection does not depend on the flag set.
            return best or res
        res["verified"] = bool(res["is_exact"] and not res.get("hardcoded_addresses"))
        res["bytes_exact"] = res["is_exact"]
        res["is_exact"] = res[
            "verified"
        ]  # the page treats is_exact as "counts as verified"
        if (
            best is None
            or res["verified"]
            or res.get("matched_bytes", 0) > best.get("matched_bytes", 0)
        ):
            best = res
        if res["verified"]:
            break
    return best


def submission_task(t: dict, body: dict) -> Tuple[dict, str]:
    """The task as one submission asks to check it: a "match" picks the compiled function by part of its
    symbol (a template instantiation or a compiler helper, which the file's own name cannot pick), and
    "flags" drops some of the task's flags or adds /arch:SSE (a unit built without /EHsc, say). Anything
    else is refused, so a submission can't hand the compiler options of its own. (task, error).
    A body without either takes them from the code's own '// verify: ... --match ... --flags ...' line, so
    a file that says which function it is checks the same from the Verify button as from the command line."""
    match = body.get("match")
    flags = body.get("flags")
    if not match and not flags:
        line = MV.verify_line_options(str(body.get("cpp_code") or ""))
        match, flags = line.get("match"), line.get("flags")
    if not match and not flags:
        return t, ""
    t2 = dict(t)
    if match:
        if not isinstance(match, str) or len(match) > 400 or not match.isprintable():
            return t, "match: part of a symbol, at most 400 printable characters."
        t2["match_substr"] = match
    if flags:
        bad = MV.allowed_flags(
            t.get("flags") or "", flags if isinstance(flags, str) else ""
        )
        if bad:
            return t, bad
        t2["flags"] = " ".join(flags.split())
    return t2, ""


WHAT_MAX = 160


def one_line(text) -> str:
    """Text as one line of ordinary text (control characters and runs of spaces made one space)."""
    if not isinstance(text, str):
        return ""
    text = re.sub(r"[\x00-\x1f\x7f]+", " ", text)
    return re.sub(r"\s+", " ", text).strip()


def clean_what(text) -> str:
    """A function's one-line, plain-English description: one line of ordinary text, at most WHAT_MAX characters."""
    return one_line(text)[:WHAT_MAX]


def record_verified(
    t: dict,
    cpp_code: str,
    user: str,
    tool: str,
    res: dict,
    ported_from: str = "",
    write: bool = True,
    what: str = "",
    how: str = "",
) -> None:
    key = task_key(t)
    if key in NEVER_QUEUED:
        raise ValueError(
            f"{key} is listed as not a function to match (reports/queue_exclusions.json or "
            "reports/reopened_matches.json), so no match of it is recorded"
        )
    if key in REGISTRY["entries"]:
        raise ValueError(
            f"{key} is already verified in the registry; a better text for it "
            "goes through the revision path, so the first match keeps the credit"
        )
    REGISTRY["entries"][key] = {
        "bin": t["bin"],
        "va": f"0x{t['fva_int']:08X}",
        "size": int(t["size"]),
        "symbol": t["symbol"],
        "match": t.get("match_substr", ""),
        "flags": res.get("flags") or t["flags"],
        "source": "portal",
        "verified_by": user,
        "tool_used": tool,
        "verified_at": stamp(),
        "compiler": (res.get("compiler") or PV.COMPILER)
        if PO.is_ps2(t["bin"])
        else compiler_build(),
        "code": cpp_code.strip(),
        "note": f"{res.get('reloc_unverified', 0)} external relocation(s) unchecked"
        if res.get("reloc_unverified")
        else "",
    }
    if res.get("ref"):
        REGISTRY["entries"][key]["ref"] = res[
            "ref"
        ]  # checked with the protection-removed PC copy
    if ported_from:
        REGISTRY["entries"][key]["ported_from"] = ported_from
    if clean_what(what):
        REGISTRY["entries"][key].update(
            what=clean_what(what), what_how=DESC.normal_how(how) if how else "human"
        )
    _note_registry_mutation([key])
    if write:
        save_registry()


def describe_verified(t: dict, what: str, user: str) -> Optional[str]:
    """Set (or clear) what a verified function does. Returns an error, or None."""
    e = REGISTRY["entries"].get(task_key(t))
    if not e:
        return "Only rebuilt functions can be described here: write it when you verify the function."
    what = one_line(what)
    if what == (e.get("what") or ""):
        return None
    key = task_key(t)
    if what:
        why = DESC.problem(what)
        if why:
            return f"That description is {why}. One plain sentence of at most {WHAT_MAX} characters, please."
        e.update(what=what, what_by=user, what_at=stamp(), what_how="human")
    else:
        for k in ("what", "what_by", "what_at", "what_how"):
            e.pop(k, None)
    _note_registry_mutation([key])
    save_registry()
    return None


def _unchecked(e: dict) -> int:
    m = re.match(r"(\d+) external relocation", e.get("note") or "")
    return int(m.group(1)) if m else 0


def revise_verified(
    t: dict, cpp_code: str, user: str, res: dict, clearer: bool = False
) -> str:
    """A verified function compiled again, exactly, from different code (names cleaned up, comments
    added): keep the new text. Credit stays with whoever matched it first. Only for functions matched
    in the portal (the others are rebuilt from their source files) and never when more addresses
    would go unchecked. clearer: keep it only when it leaves fewer things to name than the stored text
    (a names pass that didn't name anything isn't worth a revision). Returns "" when kept, otherwise why not."""
    e = REGISTRY["entries"].get(task_key(t))
    if not e or e.get("source") != "portal" or e.get("excerpt"):
        return "This function's text comes from a source file, so it is changed there."
    if not res.get("verified"):
        return "It no longer compiles to the same bytes."
    new = cpp_code.strip()
    if not new or new == (e.get("code") or "").strip():
        return "Nothing changed."
    if res.get("reloc_unverified", 0) > _unchecked(e):
        return (
            "It calls or reads something by a name the portal can't tie to an address. Keep the sub_… or "
            "DAT_… name for anything that isn't in reports/names.json."
        )
    if clearer:
        was, now = READ.grade(e.get("code") or "")["left"], READ.grade(new)["left"]
        if now >= was:
            return f"It leaves {now} thing(s) to name; the stored text leaves {was}."
    e.update(
        code=new,
        revised_by=user,
        revised_at=stamp(),
        compiler=(res.get("compiler") or PV.COMPILER)
        if PO.is_ps2(t["bin"])
        else compiler_build(),
    )
    _note_registry_mutation([task_key(t)])
    save_registry()
    return ""


def _machine_revise_attempt(
    store, fn_id: str, cpp_code: str, res: dict, body: dict, u: dict
) -> tuple:
    """The machine-API half of keep_revision (POST /api/v1/tools/verify, sync
    and async): keep a clearer text of an already matched function on the
    same terms as revise_verified above.

    Quality gate is STORE.revision_decision: still a byte-match, no more
    unchecked addresses, fewer placeholders with only_if_clearer. Returns
    (revised, not_kept); not_kept is "" when kept. The registry (in memory
    and, through save_registry, the writer's SQLite mirror) is written only
    when the revision is accepted, and verified_by is never touched, so
    credit stays with whoever matched it first.
    """
    fn_key = str(fn_id)
    with STATE_LOCK:
        entry = REGISTRY["entries"].get(fn_key)
        old = str((entry or {}).get("code") or "")
        old_unchecked = _unchecked(entry) if entry else 0
        live = next((t for t in ALL_TASKS if task_key(t) == fn_key), None)
        is_verified = (
            live is not None and live.get("status") == "VERIFIED" and entry is not None
        )
    if not is_verified:
        return False, "Not matched yet; send it as a new match first."
    accept, reason = STORE.revision_decision(
        old,
        cpp_code,
        old_unchecked,
        int(res.get("reloc_unverified", 0) or 0),
        bool(res.get("verified")),
        only_if_clearer=bool(body.get("only_if_clearer")),
    )
    if not accept:
        return False, reason
    handle = str(u.get("handle", ""))
    with STATE_LOCK:
        entry = REGISTRY["entries"].get(fn_key)
        live = next((t for t in ALL_TASKS if task_key(t) == fn_key), None)
        if entry is None or live is None or live.get("status") != "VERIFIED":
            return False, "Not matched yet; send it as a new match first."
        entry.update(
            code=cpp_code.strip(),
            revised_by=handle,
            revised_at=stamp(),
            compiler=(res.get("compiler") or PV.COMPILER)
            if PO.is_ps2(live["bin"])
            else compiler_build(),
        )
        _note_registry_mutation([fn_key])
        save_registry()
        append_audit(
            {
                "time": stamp(),
                "user": handle,
                "action": "REVISED",
                "symbol": live["symbol"],
                "va": live["va"],
            }
        )
    log.info(
        "machine revise %s by %s: kept",
        fn_key,
        handle,
        extra={"user": handle, "fn_id": fn_key},
    )
    return True, ""


# The generated files (the address-order lists, the per-class sources, the site's data) are rewritten from
# the whole registry. Doing that after every single match made a batch of matches take half a minute each:
# 4,589 files took a day and a half. The registry file itself (reports/verified_registry.json, tens of
# megabytes) is now a generated view too: every match is persisted at once to SQLite (one row per function,
# through the store's single-writer queue) and the JSON file is regenerated from memory on a timer or on
# demand (before a push). The hot verify path never rewrites the whole file.
OUTPUTS_SETTLE = 20.0
REGISTRY_FLUSH_SEC = float(os.environ.get("SCARFACE_REGISTRY_FLUSH_SEC", "30"))
REGISTRY_BACKFILL_CHUNK = 2000
_OUTPUTS = {"written": 0.0, "took": 0.0, "stale": False, "timer": None}
_REGISTRY = {
    "dirty": False,  # the JSON file is behind the in-memory registry
    "gen": 0,  # bumped on every mutation, so a flush only clears what it wrote
    "timer": None,  # the pending debounced JSON regeneration, if any
    "pending": set(),  # registry keys mutated since the last SQLite persist
}
_REGISTRY_LOCK = (
    threading.Lock()
)  # guards _REGISTRY only; the entries live under STATE_LOCK
_BATCH = (
    threading.local()
)  # .on: this request is one match of a batch; anything else writes at once


def _write_outputs_now() -> None:
    with STATE_LOCK:
        timer = _OUTPUTS.get("timer")
        if timer is not None:
            try:
                timer.cancel()
            except Exception:  # noqa: BLE001
                pass
        reg_snapshot = {
            "compiler": REGISTRY.get("compiler", ""),
            "entries": dict(REGISTRY.get("entries", {})),
        }
        queue_snapshot = list(ALL_TASKS)
    began = time.time()
    write_outputs(reg_snapshot, RECON_DIR, queue=queue_snapshot)
    with STATE_LOCK:
        _OUTPUTS.update(
            written=time.time(), took=time.time() - began, stale=False, timer=None
        )


def _write_outputs_later() -> None:
    try:
        if _OUTPUTS["stale"]:
            _write_outputs_now()
    except (
        Exception
    ) as e:  # never from a timer thread into nowhere: the next save or push writes them
        log.exception("generated files rewrite failed")


def save_registry(flush: bool = False) -> None:
    """Persist recent matches to SQLite and mark the JSON view stale.

    Only the mutated entries are written (one small transaction through the
    store's writer queue, never the whole file), and the generated files are
    only ever scheduled on a timer. Pass flush=True (or call
    flush_registry()) where the files must be on disk now: before a push.
    """
    with STATE_LOCK:
        REGISTRY["compiler"] = compiler_version()
        with _REGISTRY_LOCK:
            pending = set(_REGISTRY["pending"])
            _REGISTRY["pending"].clear()
            entries = REGISTRY.get("entries", {})
            snapshot = {k: dict(entries[k]) for k in pending if k in entries}
    if snapshot:
        _persist_registry_snapshot(snapshot)
    with _REGISTRY_LOCK:
        _REGISTRY["dirty"] = True
        _REGISTRY["gen"] += 1
    if flush:
        flush_registry()
    else:
        _schedule_registry_flush()
        _schedule_outputs()


def _schedule_outputs() -> None:
    """The generated files follow on a timer only, never inline in verify."""
    with STATE_LOCK:
        _OUTPUTS["stale"] = True
        if _OUTPUTS.get("timer") is not None:
            try:
                _OUTPUTS["timer"].cancel()
            except Exception:  # noqa: BLE001
                pass
        timer = threading.Timer(OUTPUTS_SETTLE, _write_outputs_later)
        timer.daemon = True
        _OUTPUTS["timer"] = timer
        timer.start()


def _schedule_registry_flush() -> None:
    with _REGISTRY_LOCK:
        if _REGISTRY.get("timer") is not None:
            try:
                _REGISTRY["timer"].cancel()
            except Exception:  # noqa: BLE001
                pass
        timer = threading.Timer(REGISTRY_FLUSH_SEC, _registry_flush_timer)
        timer.daemon = True
        _REGISTRY["timer"] = timer
        timer.start()


def _registry_flush_timer() -> None:
    try:
        with _REGISTRY_LOCK:
            if not _REGISTRY.get("dirty"):
                _REGISTRY["timer"] = None
                return
        flush_registry()
    except Exception as e:  # never from a timer thread into nowhere
        log.exception("registry file rewrite failed")


def flush_registry() -> bool:
    """Regenerate reports/verified_registry.json from memory now, then the
    generated files. Used before a push and by the debounce timer. Returns
    whether the JSON file was written."""
    with _REGISTRY_LOCK:
        if not _REGISTRY.get("dirty") and REGISTRY_JSON.exists():
            want_outputs = bool(_OUTPUTS.get("stale"))
        else:
            want_outputs = True
        gen = _REGISTRY.get("gen", 0)
        if _REGISTRY.get("timer") is not None:
            try:
                _REGISTRY["timer"].cancel()
            except Exception:  # noqa: BLE001
                pass
            _REGISTRY["timer"] = None
    wrote = False
    with _REGISTRY_LOCK:
        dirty = bool(_REGISTRY.get("dirty", True))
    if dirty or not REGISTRY_JSON.exists():
        with STATE_LOCK:
            reg_snapshot = {
                "compiler": REGISTRY.get("compiler", ""),
                "entries": dict(REGISTRY.get("entries", {})),
            }
        write_json(REGISTRY_JSON, reg_snapshot)
        wrote = True
        with _REGISTRY_LOCK:
            if _REGISTRY.get("gen", 0) == gen:
                _REGISTRY["dirty"] = False
    if want_outputs or _OUTPUTS.get("stale"):
        _write_outputs_now()
    return wrote


def _persist_registry_snapshot(snapshot: Dict[str, dict]) -> None:
    """Mirror mutated entries into SQLite. Never breaks the caller: the
    in-memory registry stays the source of truth for this run."""
    try:
        store = tool_store()
    except Exception:  # noqa: BLE001 - no store (tests, minimal checkouts)
        return
    try:
        items = [(k, json.dumps(e, separators=(",", ":"))) for k, e in snapshot.items()]
    except (TypeError, ValueError):
        log.exception("registry snapshot not JSON-serialisable")
        return
    try:
        store.write(lambda conn: STORE.upsert_registry_entries_in(conn, items))
    except Exception:  # noqa: BLE001 - a match is never lost over the mirror
        log.exception("registry SQLite mirror write failed")


def _note_registry_mutation(keys) -> None:
    """Remember which registry keys changed, so save_registry persists only them."""
    with _REGISTRY_LOCK:
        _REGISTRY["pending"].update(keys)


def _backfill_registry_sqlite() -> None:
    """Mirror the whole in-memory registry into SQLite once, in chunks, in the
    background. Fresh checkouts start with an empty mirror; without this only
    newly matched functions would be in it."""
    try:
        store = tool_store()
    except Exception:  # noqa: BLE001
        return
    try:
        with STATE_LOCK:
            entries = dict(REGISTRY.get("entries", {}))
        if not entries:
            return
        try:
            have = store.write(lambda conn: STORE.count_registry_entries_in(conn))
        except Exception:  # noqa: BLE001
            return
        if have and have >= len(entries):
            return  # already mirrored (a restart with no new matches)
        keys = list(entries)
        for i in range(0, len(keys), REGISTRY_BACKFILL_CHUNK):
            chunk = keys[i : i + REGISTRY_BACKFILL_CHUNK]
            try:
                items = [
                    (k, json.dumps(entries[k], separators=(",", ":"))) for k in chunk
                ]
            except (TypeError, ValueError):
                continue
            try:
                store.write(
                    lambda conn, _items=items: STORE.upsert_registry_entries_in(
                        conn, _items
                    )
                )
            except Exception:  # noqa: BLE001 - next restart tries again
                log.exception("registry SQLite backfill chunk failed")
                return
    except Exception:  # noqa: BLE001 - backfill never stops the portal
        log.exception("registry SQLite backfill failed")


def refresh_outputs() -> None:
    """Rewrite the registry file and the generated files as this version of the portal writes them, before
    they are committed. A problem here never stops the push."""
    try:
        flush_registry()
    except Exception:  # noqa: BLE001
        log.exception("refresh_outputs failed")


# =========================================================================== #
# Look-alikes: carry a new match over to functions with the same machine code
# =========================================================================== #


def lookalike_summary() -> dict:
    """How many functions are look-alikes of another one (so one match covers them)."""
    return {
        "groups": len(GROUPS),
        "extra": sum(len(v) - 1 for v in GROUPS.values()),
        "functions": len(ALL_TASKS),
    }


def _held_by_someone_else(m: dict, user: str) -> bool:
    return (
        m["status"] == "CLAIMED"
        and m.get("claimed_by") not in ("", user)
        and now_ts() < m.get("claim_expires_at", 0)
    )


def lookalike_targets(t: dict, user: str) -> List[dict]:
    """Unmatched look-alikes of t that nobody else is working on right now."""
    with STATE_LOCK:
        return [
            m
            for m in LA.members(GROUPS, t)
            if m["status"] != "VERIFIED" and not _held_by_someone_else(m, user)
        ][:PORT_MAX]


CATCHUP_JSON = (
    PRIVATE_DIR / "lookalike_catchup.json"
)  # this computer's earlier tries (gitignored)


def _catchup_sig(t: dict, cpp_code: str) -> str:
    """Which match was tried, and with which carry-over rules: a revised match (new code) is tried again,
    and so is every earlier failure once the rules can carry over more (LA.VERSION)."""
    rules = "" if LA.VERSION == 1 else f"\nrules {LA.VERSION}"
    return hashlib.sha1(
        (task_key(t) + "\n" + cpp_code.strip() + rules).encode("utf-8")
    ).hexdigest()[:16]


def catchup_targets(t: dict, cpp_code: str, user: str, tried: dict) -> List[dict]:
    sig = _catchup_sig(t, cpp_code)
    return [m for m in lookalike_targets(t, user) if tried.get(task_key(m)) != sig]


def recorded_flags(t: dict) -> str:
    """The flags t's own match was compiled with: a look-alike recorded without compiling is that same object."""
    return (REGISTRY["entries"].get(task_key(t)) or {}).get("flags") or (
        PV.FLAGS if PO.is_ps2(t["bin"]) else t["flags"]
    )


def port_lookalikes(
    t: dict, cpp_code: str, user: str, tool: str, catchup: bool = False
) -> dict:
    """Rewrite t's matched C++ for each look-alike, compile and verify it. Only exact matches whose
    every address is checked are recorded, credited to the same person. A catch-up run (an earlier match,
    see catch_up_lookalikes) skips look-alikes this computer already tried with the same code."""
    tried = read_json(CATCHUP_JSON, {}) if catchup and CATCHUP_JSON.exists() else {}
    sig = _catchup_sig(t, cpp_code) if catchup else ""
    targets = (
        catchup_targets(t, cpp_code, user, tried)
        if catchup
        else lookalike_targets(t, user)
    )
    st = PORT_STATUS.setdefault(t["id"], {})
    st.update(running=True, total=len(targets), tried=0, matched=0, matched_ids=[])
    src_relocs = relocs_for(t)
    unsaved = 0
    for m in targets:
        dst_relocs = relocs_for(m)
        ported = (
            LA.port_code(cpp_code, t, src_relocs, m, dst_relocs)
            if src_relocs is not None and dst_relocs is not None
            else None
        )
        if ported and PO.is_ps2(m["bin"]) and not src_relocs and not dst_relocs:
            # No addresses in either: the two are the same bytes, and only the function's own name changed
            # in the C++, so the compiled code is the same too. Nothing to send to decomp.me.
            res = {
                "ok": True,
                "verified": True,
                "flags": recorded_flags(t),
                "reloc_unverified": 0,
            }
        else:
            res = run_verify(m, ported) if ported else {"ok": False}
            if PO.is_ps2(m["bin"]):
                time.sleep(1.0)  # decomp.me does the compiling: one a second
        st["tried"] += 1
        if not (
            res.get("ok") and res.get("verified") and not res.get("reloc_unverified")
        ):
            if catchup and not res.get("compiler_unavailable"):
                tried[task_key(m)] = sig
            continue
        with STATE_LOCK:
            if m["status"] == "VERIFIED" or _held_by_someone_else(m, user):
                continue
            record_verified(
                m, ported, user, tool, res, ported_from=t["id"], write=False
            )
            m.update(status="VERIFIED", claimed_by="", claim_expires_at=0)
            save_overlay(m)
            st["matched"] += 1
            st["matched_ids"].append(m["id"])
            unsaved += 1
            if unsaved >= 50:
                save_registry()
                unsaved = 0
    with STATE_LOCK:
        if unsaved:
            save_registry()
        if catchup and tried:
            try:
                write_json(CATCHUP_JSON, tried)
            except OSError:
                pass
        if st["matched"]:
            append_audit(
                {
                    "time": stamp(),
                    "user": user,
                    "action": "VERIFIED",
                    "symbol": f"{st['matched']} look-alike(s) of {t['symbol']}",
                    "va": t["va"],
                    "bytes": "same code, own addresses",
                }
            )
            log.info(
                "%d look-alike(s) of %s matched too -> %d total",
                st["matched"],
                t["symbol"],
                len(REGISTRY["entries"]),
            )
        st["running"] = False
    return st


def _port_worker() -> None:
    # Carrying a match over to its look-alikes saves the registry too, from this thread, once per group and
    # right behind every match of a batch: its generated files follow as a batch's do (save_registry).
    _BATCH.on = True
    while True:
        job = PORT_JOBS.get()
        try:
            port_lookalikes(*job)
        except Exception:  # keep the worker alive
            log.exception("look-alike port job failed")
            st = PORT_STATUS.get(job[0]["id"])
            if st:
                st["running"] = False
        finally:
            PORT_JOBS.task_done()


_PORT_THREAD: List[threading.Thread] = []


def porting_left() -> int:
    """How many look-alikes the background worker still has to try. While this is above zero the count of
    new matches can keep rising with nobody pressing anything: each one that matches is a new match."""
    return sum(
        max(0, int(st.get("total", 0)) - int(st.get("tried", 0)))
        for st in list(PORT_STATUS.values())
        if st.get("running")
    )


def queue_port(
    t: dict,
    cpp_code: str,
    user: str,
    tool: str,
    catchup: bool = False,
    tried: Optional[dict] = None,
) -> int:
    """Start carrying t's match to its look-alikes in the background; returns how many will be tried."""
    n = len(
        catchup_targets(t, cpp_code, user, tried or {})
        if catchup
        else lookalike_targets(t, user)
    )
    if not n:
        return 0
    PORT_STATUS[t["id"]] = {
        "running": True,
        "total": n,
        "tried": 0,
        "matched": 0,
        "matched_ids": [],
    }
    if not _PORT_THREAD:
        th = threading.Thread(target=_port_worker, name="lookalikes", daemon=True)
        th.start()
        _PORT_THREAD.append(th)
    PORT_JOBS.put((t, cpp_code, user, tool, catchup))
    return n


def catch_up_lookalikes() -> int:
    """A match only carries over to its look-alikes when it is made. Matches made before a look-alike was in
    the queue (a game file added later, such as the prototype, or matches pulled from GitHub) never did, so
    at startup each one is tried on its unmatched look-alikes in the background. That is how the
    prototype's copies of retail code fill in by themselves. Returns how many functions will be tried."""
    if not MV.find_msvc71_bin() or os.environ.get("SCARFACE_NO_CATCHUP") == "1":
        return 0
    tried = read_json(CATCHUP_JSON, {}) if CATCHUP_JSON.exists() else {}
    with STATE_LOCK:
        sources = []
        for members in GROUPS.values():
            if all(m["status"] == "VERIFIED" for m in members):
                continue
            src = next(
                (
                    m
                    for m in members
                    if m["status"] == "VERIFIED"
                    and not PO.is_ps2(m["bin"])
                    and (
                        (REGISTRY["entries"].get(task_key(m)) or {}).get("code") or ""
                    ).strip()
                ),
                None,
            )
            if src:
                sources.append(src)
    total = 0
    for t in sources:
        e = REGISTRY["entries"][task_key(t)]
        total += queue_port(
            t,
            e["code"],
            e.get("verified_by") or "Imported (unattributed)",
            e.get("tool_used") or "",
            catchup=True,
            tried=tried,
        )
    return total


# =========================================================================== #
# The easy pass: the portal's own starter code, tried on every open function (no AI)
# =========================================================================== #
# The starter code the portal writes from the disassembly (and from a matched look-alike or the same
# method in another build) already compiles to the exact bytes for many small functions. Nobody finds
# out until someone opens the function and presses Compile. This tries them all, smallest first, in the
# background, and records the ones that match exactly with every address checked.

EASY_TOOL = "the portal's starter code (no AI)"
EASY_RELEASE = 5  # raise by hand for a change the files below don't show


def _easy_version() -> str:
    """Which starter code and compiler options a 'tried, no match' was recorded under. It changes by itself
    when any file that writes the starter code or picks the compiler options changes, so a better starter
    or a new flag option (say /arch:SSE for cmov) tries everything again. A plain number raised by hand was
    forgotten after Nov 17, and about 1,300 small functions that match today stayed marked as tried."""
    h = hashlib.sha256(str(EASY_RELEASE).encode())
    for name in (
        "disasm_synth.py",
        "class_merge.py",
        "msvc_verify.py",
        "lookalikes.py",
        "decompme.py",
    ):
        try:
            h.update((PORTAL_DIR / "tools" / name).read_bytes().replace(b"\r\n", b"\n"))
        except OSError:
            pass
    return f"{EASY_RELEASE}.{h.hexdigest()[:12]}"


EASY_VERSION = _easy_version()
EASY_MAX = int(
    os.environ.get("SCARFACE_EASY_MAX", "0")
)  # at most this many a run (0: all of them)
EASY_JSON = (
    PRIVATE_DIR / "easy_pass.json"
)  # which functions this computer already tried (gitignored)
EASY: dict = {
    "running": False,
    "stop": False,
    "total": 0,
    "tried": 0,
    "matched": 0,
    "by": "",
    "last": "",
}
_EASY_START = threading.Lock()


def easy_status() -> dict:
    return {k: EASY[k] for k in ("running", "total", "tried", "matched", "by", "last")}


def easy_targets(user: str, tried: dict) -> List[dict]:
    """Open functions nobody else holds that haven't been tried with this starter code, smallest first."""
    with STATE_LOCK:
        out = [
            t
            for t in ALL_TASKS
            if t["status"] != "VERIFIED"
            and not PO.is_ps2(t["bin"])
            and not _held_by_someone_else(t, user)
            and tried.get(task_key(t)) != EASY_VERSION
        ]
    out.sort(key=lambda t: (int(t["size"]), t["bin"] == "proto", t["fva_int"]))
    return out[:EASY_MAX] if EASY_MAX else out


def easy_codes(t: dict) -> List[str]:
    """What to try on t: its best checkpoint, a matched look-alike's or counterpart's code rewritten for
    it, and the code written from its disassembly (each reading of it: see synthesize_all)."""
    tb = target_bytes(t)
    if not tb:
        return []
    with STATE_LOCK:
        out = [
            t.get("best_cpp") or "",
            lookalike_starter(t)[0],
            counterpart_starter(t)[0],
        ]
    out += [
        named_members(t, c)
        for c in synthesize_all(
            t["symbol"], t["va"], tb, disassemble(tb), relocs=starter_relocs(t, tb)
        )
    ]
    seen, codes = set(), []
    for code in out:
        if code.strip() and code.strip() not in seen:
            seen.add(code.strip())
            codes.append(code)
    return codes


def easy_pass(user: str) -> dict:
    tried = read_json(EASY_JSON, {}) if EASY_JSON.exists() else {}
    targets = easy_targets(user, tried)
    EASY.update(total=len(targets), tried=0, matched=0, by=user, last="")
    unsaved = 0

    def remember() -> None:
        try:
            write_json(EASY_JSON, tried)
        except OSError:
            pass

    try:
        for t in targets:
            if EASY["stop"]:
                break
            hit = None
            unavailable = False
            for code in easy_codes(t):
                res = run_verify(t, code)
                unavailable = bool(res.get("compiler_unavailable"))
                if (
                    res.get("ok")
                    and res.get("verified")
                    and not res.get("reloc_unverified")
                ):
                    hit = (code, res)
                    break
                if unavailable:
                    break
            EASY["tried"] += 1
            if unavailable:
                EASY["last"] = (
                    "The compiler or the game file is missing, so the pass stopped."
                )
                break
            if not hit:
                tried[task_key(t)] = EASY_VERSION
                continue
            with STATE_LOCK:
                if t["status"] == "VERIFIED" or _held_by_someone_else(t, user):
                    continue
                record_verified(t, hit[0], user, EASY_TOOL, hit[1], write=False)
                t.update(status="VERIFIED", claimed_by="", claim_expires_at=0)
                save_overlay(t)
                EASY["matched"] += 1
                EASY["last"] = f"{t['symbol']} ({t['va']}, {t['size']} bytes)"
                unsaved += 1
                if unsaved >= 25:
                    save_registry()
                    remember()
                    unsaved = 0
    finally:
        with STATE_LOCK:
            if unsaved:
                save_registry()
            remember()
            if EASY["matched"]:
                append_audit(
                    {
                        "time": stamp(),
                        "user": user,
                        "action": "VERIFIED",
                        "symbol": f"{EASY['matched']} function(s) from the portal's starter code",
                        "va": "",
                        "bytes": "easy pass, no AI",
                    }
                )
                log.info(
                    "easy pass by %s: %d matched of %d tried -> %d total",
                    user,
                    EASY["matched"],
                    EASY["tried"],
                    len(REGISTRY["entries"]),
                )
            EASY.update(running=False, stop=False)
    return easy_status()


def start_easy_pass(user: str) -> dict:
    with _EASY_START:
        if EASY["running"]:
            return dict(easy_status(), ok=True)
        if not MV.find_msvc71_bin():
            return {"ok": False, "error": NO_COMPILER_HELP}
        EASY.update(
            running=True, stop=False, total=0, tried=0, matched=0, by=user, last=""
        )
        threading.Thread(
            target=easy_pass, args=(user,), name="easy-pass", daemon=True
        ).start()
    return dict(easy_status(), ok=True)


# --------------------------------------------------------------------------- the PS2 easy pass
# The same idea for the PS2 game, through decomp.me: the smallest functions get C++ written from their two
# or three instructions (tools/ps2_shapes.py), a function whose look-alike is matched gets that code with its
# own addresses, and a function paired with a matched Xbox one gets the Xbox C++ when it names no address.
# Every compile goes through one scratch on decomp.me (compiling saves nothing there), an object already
# made from the same text is reused, and real compiles are spaced out and capped: decomp.me is a shared,
# free service, and this must stay a light user of it.
PS2_EASY_TOOL = "the portal's starter code for PS2 (no AI)"
PS2_EASY_VERSION = (
    5  # 3: functions that end in a jump; 4: exceptions off; 5: the second build
)
PS2_EASY_JSON = (
    PRIVATE_DIR / "ps2_easy_pass.json"
)  # the scratch compiled through, and what was tried (gitignored)
PS2_EASY_PAUSE = float(
    os.environ.get("SCARFACE_PS2_EASY_PAUSE", "2")
)  # seconds between real compiles
PS2_EASY_MAX = int(
    os.environ.get("SCARFACE_PS2_EASY_MAX", "400")
)  # real compiles a run
PS2_EASY_WAIT = float(
    os.environ.get("SCARFACE_PS2_EASY_WAIT", "75")
)  # seconds to let the tab reconnect
PS2_PROBE_MAX = 12  # compiles a probe may ask for at once
PS2_SHAPE_SIZES = (8, 12, 16, 20)
PS2_FAMILY_TRIES = 6  # a family of shapes on trial is dropped for the run after this many tries with no match
PS2EASY: dict = {
    "running": False,
    "stop": False,
    "total": 0,
    "tried": 0,
    "matched": 0,
    "compiles": 0,
    "by": "",
    "last": "",
}
_ADDRESS_NAME = re.compile(r"\b(?:sub|DAT|func|D|g)_[0-9A-Fa-f]{8}\b")
# Visual C++ words in C++ that came from the Xbox game; CodeWarrior has no use for them.
PS2_PRELUDE = (
    "#define __cdecl\n#define __stdcall\n#define __fastcall\n#define __thiscall\n"
)


def ps2_easy_status() -> dict:
    return dict(
        {
            k: PS2EASY[k]
            for k in ("running", "total", "tried", "matched", "compiles", "by", "last")
        },
        connected=BRIDGE.connected(),
    )


def ps2_family(t: dict) -> str:
    """The family of shapes on trial that t belongs to ('' for none): see tools/ps2_shapes.py family()."""
    tb = target_bytes(t)
    if not tb or len(tb) not in PS2_SHAPE_SIZES:
        return ""
    return PSH.family(struct.unpack(f"<{len(tb) // 4}I", tb))


def ps2_easy_codes(t: dict) -> List[str]:
    """What to try on a PS2 function, the likeliest first."""
    img, tb = image_for(t["bin"]), target_bytes(t)
    if img is None or not tb:
        return []
    out: List[str] = []
    if len(tb) in PS2_SHAPE_SIZES:
        out += PSH.sources(
            struct.unpack(f"<{len(tb) // 4}I", tb), t["fva_int"], getattr(img, "gp", 0)
        )
    with STATE_LOCK:
        out.append(lookalike_starter(t)[0])
        twin = counterpart_starter(t)[0]
    if twin and not _ADDRESS_NAME.search(
        twin
    ):  # the Xbox addresses would be wrong here
        out.append(PS2_PRELUDE + twin)
    seen, codes = set(), []
    for code in out:
        if code.strip() and code.strip() not in seen:
            seen.add(code.strip())
            codes.append(code)
    return codes


def ps2_easy_pass(user: str) -> dict:
    state = read_json(PS2_EASY_JSON, {}) if PS2_EASY_JSON.exists() else {}
    tried = state.setdefault("tried", {})
    with STATE_LOCK:
        targets = [
            t
            for t in ALL_TASKS
            if PO.is_ps2(t["bin"])
            and t["status"] != "VERIFIED"
            and not _held_by_someone_else(t, user)
            and tried.get(task_key(t)) != PS2_EASY_VERSION
        ]
    targets.sort(key=lambda t: (int(t["size"]), t["fva_int"]))
    PS2EASY.update(total=len(targets), tried=0, matched=0, compiles=0, by=user, last="")
    unsaved = 0
    trial: Dict[str, List[int]] = defaultdict(
        lambda: [0, 0]
    )  # family on trial -> [tried, matched] this run

    def remember() -> None:
        try:
            write_json(PS2_EASY_JSON, state)
        except OSError:
            pass

    try:
        for t in targets:
            if PS2EASY["stop"]:
                break
            if PS2EASY["compiles"] >= PS2_EASY_MAX:
                PS2EASY["last"] = (
                    f"Stopped after {PS2_EASY_MAX} compiles on decomp.me, to stay a light user of it. "
                    "Run it again later to go on."
                )
                break
            fam = ps2_family(t)
            if fam and trial[fam][0] >= PS2_FAMILY_TRIES and not trial[fam][1]:
                continue  # this family isn't matching: no more compiles on it this run
            codes = ps2_easy_codes(t)
            if not codes:
                continue  # nothing to try yet: not counted, not remembered
            hit, unavailable = None, False
            for code in codes:
                text = [
                    x.replace("\r\n", "\n")
                    for x in DME._inline_project_includes(code, [INCLUDE_DIR])
                ]
                real = _ps2_key(*text) not in PS2_OBJECTS
                real_second = _ps2_key(*text, "", PV.SECOND_COMPILER) not in PS2_OBJECTS
                res = run_verify_ps2(t, code, through=state.get("slug", ""))
                if (
                    res.get("compiler_unavailable")
                    and not PS2EASY["stop"]
                    and BRIDGE.wait_connected(PS2_EASY_WAIT)
                ):
                    res = run_verify_ps2(
                        t, code, through=state.get("slug", "")
                    )  # the tab came back: once more
                if res.get("compiler_unavailable"):
                    unavailable = True
                    break
                if real_second and res.get("tried_second"):
                    PS2EASY["compiles"] += 1  # the second build was asked too
                    time.sleep(PS2_EASY_PAUSE)
                if real:
                    PS2EASY["compiles"] += 1
                    if not state.get("slug") and _SLUG_RE.match(
                        t.get("decompme_slug", "") or ""
                    ):
                        state["slug"] = t[
                            "decompme_slug"
                        ]  # every later compile goes through this scratch
                    time.sleep(PS2_EASY_PAUSE)
                if (
                    res.get("ok")
                    and res.get("verified")
                    and not res.get("reloc_unverified")
                ):
                    hit = (code, res)
                    break
                if PS2EASY["stop"] or PS2EASY["compiles"] >= PS2_EASY_MAX:
                    break
            if unavailable:
                PS2EASY["last"] = (
                    "Your decomp.me tab isn't connected, so the pass stopped. Open decomp.me, click the "
                    "Scarface bookmark there, and start it again."
                )
                break
            PS2EASY["tried"] += 1
            if fam:
                trial[fam][0] += 1
                trial[fam][1] += 1 if hit else 0
            if not hit:
                if not PS2EASY["stop"] and PS2EASY["compiles"] < PS2_EASY_MAX:
                    tried[task_key(t)] = PS2_EASY_VERSION
                continue
            with STATE_LOCK:
                if t["status"] == "VERIFIED" or _held_by_someone_else(t, user):
                    continue
                record_verified(t, hit[0], user, PS2_EASY_TOOL, hit[1], write=False)
                t.update(status="VERIFIED", claimed_by="", claim_expires_at=0)
                save_overlay(t)
                PS2EASY["matched"] += 1
                PS2EASY["last"] = f"{t['symbol']} ({t['va']}, {t['size']} bytes)"
                unsaved += 1
                if unsaved >= 25:
                    save_registry()
                    remember()
                    unsaved = 0
    finally:
        with STATE_LOCK:
            if unsaved:
                save_registry()
            remember()
            if PS2EASY["matched"]:
                append_audit(
                    {
                        "time": stamp(),
                        "user": user,
                        "action": "VERIFIED",
                        "symbol": f"{PS2EASY['matched']} PS2 function(s) from the portal's starter code",
                        "va": "",
                        "bytes": "PS2 easy pass, no AI",
                    }
                )
                log.info(
                    "PS2 easy pass by %s: %d matched of %d tried, %d compiles on decomp.me -> %d total",
                    user,
                    PS2EASY["matched"],
                    PS2EASY["tried"],
                    PS2EASY["compiles"],
                    len(REGISTRY["entries"]),
                )
            dropped = sorted(
                f
                for f, (n, hits) in trial.items()
                if n >= PS2_FAMILY_TRIES and not hits
            )
            if dropped:
                PS2EASY["last"] = (
                    (PS2EASY["last"] + " ") if PS2EASY["last"] else ""
                ) + (
                    f"Shapes on trial that did not match in {PS2_FAMILY_TRIES} tries and were left alone: {', '.join(dropped)}."
                )
            PS2EASY.update(running=False, stop=False)
    return ps2_easy_status()


def start_ps2_easy_pass(user: str) -> dict:
    with _EASY_START:
        if PS2EASY["running"]:
            return dict(ps2_easy_status(), ok=True)
        if image_for("ps2") is None:
            return {
                "ok": False,
                "error": "binaries/SLUS_211.11 is missing, so there is nothing to compare against.",
            }
        if PV.local_compiler() is None and not BRIDGE.wait_connected(PS2_EASY_WAIT):
            return {
                "ok": False,
                "not_connected": True,
                "error": "Your decomp.me tab isn't connected. Open decomp.me, click the Scarface bookmark in that "
                "tab (docs/PS2.md has the steps), and start again.",
            }
        PS2EASY.update(
            running=True,
            stop=False,
            total=0,
            tried=0,
            matched=0,
            compiles=0,
            by=user,
            last="",
        )
        threading.Thread(
            target=ps2_easy_pass, args=(user,), name="ps2-easy-pass", daemon=True
        ).start()
    return dict(ps2_easy_status(), ok=True)


# =========================================================================== #
# AI proxy (the contributor's own key; never logged or stored)
# =========================================================================== #

_BASE_PROMPT = (
    "You reconstruct C++ for Microsoft Visual C++ .NET 2003 (MSVC 7.1) so that it compiles to the exact "
    "target bytes. Write normal, readable C++ only: no inline assembly (except a debug breakpoint written "
    "exactly `__asm { int 3 }`), no __declspec(naked), no section pragmas, no byte arrays. Reply with one "
    "```cpp code block."
)


def _load_system_prompt() -> str:
    """The base rules plus the measured code-generation facts from the AI handoff file."""
    try:
        text = HANDOFF_MD.read_text(encoding="utf-8")
        start = text.index("## Code generation facts")
        end = text.find("\n## ", start + 5)
        return _BASE_PROMPT + "\n\n" + text[start : end if end != -1 else None].strip()
    except (OSError, ValueError):
        return _BASE_PROMPT


SYSTEM_PROMPT = _load_system_prompt()


AI_TIMEOUT = 900  # seconds per request: at high reasoning a model can think for many minutes on a big function
OLLAMA_TIMEOUT = 1200  # a model running on this computer can be much slower
# Every provider is asked to reason at this level (the connection test is left at the model's default, to stay
# cheap). A model that doesn't take the setting gets the same request again without it.
REASONING = "high"
QUICK_BYTES = 8  # the page's TINY_BYTES: functions this small are asked quickly, a few times at most
ANTHROPIC_MAX_TOKENS = (
    64000  # thinking counts toward max_tokens, so high effort needs room
)
# Anthropic API version. In 2026-10-21 temperature/top_p/top_k were removed (sending one is a 400 on every model).
ANTHROPIC_VERSION = "2026-10-21"
ANTHROPIC_OLD_VERSION = "2023-06-01"
TEST_PROMPT = "Reply with the single word OK."


def _http_json(
    url: str, body: Optional[dict], headers: dict, timeout: int = AI_TIMEOUT
) -> Tuple[int, dict, str]:
    data = json.dumps(body).encode() if body is not None else None
    req = urllib.request.Request(
        url,
        data=data,
        headers={"Content-Type": "application/json", **headers},
        method="POST" if body is not None else "GET",
    )
    try:
        with urllib.request.urlopen(req, timeout=timeout) as r:
            raw = r.read().decode("utf-8", "replace")
            return r.status, (json.loads(raw) if raw.strip() else {}), raw
    except urllib.error.HTTPError as e:
        raw = e.read().decode("utf-8", "replace")
        try:
            return e.code, json.loads(raw), raw
        except Exception:
            return e.code, {}, raw


_HTTP_HINTS = {
    401: "The API key was rejected. Check that you pasted the whole key.",
    403: "This key can't use that model (or billing isn't set up for it).",
    404: "Model not found. Check the model name.",
    429: "Rate limit or quota reached. Wait a minute, or check your plan and billing.",
    529: "The provider is overloaded right now. Try again in a minute.",
}


def _err(status: int, raw: str, key: str) -> str:
    text = raw[:300].replace(key, "***") if key else raw[:300]
    hint = _HTTP_HINTS.get(status) or (
        _HTTP_HINTS[401] if status == 400 and "api key not valid" in raw.lower() else ""
    )
    if not hint and status >= 500:
        hint = "The provider had a problem. Try again in a minute."
    return f"{hint} (HTTP {status}: {text})" if hint else f"HTTP {status}: {text}"


def _rejects_temperature(st: int, raw: str) -> bool:
    """Newer reasoning models only accept their default temperature and answer 400 when one is set."""
    return st == 400 and "temperature" in raw.lower()


def _default_temperature_only(model: str) -> bool:
    """OpenAI reasoning models (o-series, GPT-5 and later) take only their default temperature; leaving it out
    saves a rejected request. Works for OpenRouter names too (openai/gpt-6.1-sol)."""
    m = model.lower().rsplit("/", 1)[-1].lstrip("~")
    return bool(re.match(r"^(o\d|gpt-([5-9]|\d\d))", m))


def _no_text(reason: str) -> str:
    reason = (reason or "").lower()
    if reason in ("length", "max_tokens", "max_output_tokens"):
        return "The model ran out of output space before it finished. Try again, or pick a model with more output."
    if reason in (
        "refusal",
        "safety",
        "content_filter",
        "prohibited_content",
        "blocklist",
        "recitation",
    ):
        return (
            f"The model declined to answer ({reason}). Try again or use another model."
        )
    return f"The model sent back no text ({reason or 'no reason given'}). Try again."


def _openai_style(
    url: str,
    key: str,
    model: str,
    prompt: str,
    extra_headers: Optional[dict] = None,
    system: str = "",
    timeout: int = AI_TIMEOUT,
    reasoning: Optional[dict] = None,
) -> Tuple[bool, str, str]:
    """reasoning: extra body fields that ask for more thinking ({"reasoning_effort": "high"} on OpenAI and
    compatible servers, {"reasoning": {"effort": "high"}} on OpenRouter). Dropped again if the server refuses them."""
    msgs = ([{"role": "system", "content": system}] if system else []) + [
        {"role": "user", "content": prompt}
    ]
    body = {"model": model, "messages": msgs, **(reasoning or {})}
    if not _default_temperature_only(model):
        body["temperature"] = 0.2
    headers = {"Authorization": f"Bearer {key}"} if key else {}
    headers.update(extra_headers or {})
    st, j, raw = _http_json(url, body, headers, timeout)
    for _ in range(2):
        if "temperature" in body and _rejects_temperature(st, raw):
            body.pop("temperature")
        elif reasoning and st in (400, 422) and any(k in body for k in reasoning):
            for k in (
                reasoning
            ):  # an older or non-reasoning model that doesn't take the setting
                body.pop(k, None)
        else:
            break
        st, j, raw = _http_json(url, body, headers, timeout)
    if st != 200:
        return False, _err(st, raw, key), model
    try:
        choice = j["choices"][0]
        msg = choice["message"]
    except Exception:
        return (
            False,
            "Unexpected answer from the provider: "
            + (raw[:200].replace(key, "***") if key else raw[:200]),
            model,
        )
    text = msg.get("content") or ""
    if isinstance(text, list):  # some compatible servers send content parts
        text = "".join(part.get("text", "") for part in text if isinstance(part, dict))
    if not str(text).strip():
        return (
            False,
            _no_text(
                "refusal" if msg.get("refusal") else choice.get("finish_reason", "")
            ),
            model,
        )
    return True, text, j.get("model", model)


def _gemini(
    key: str, model: str, prompt: str, system: str = "", reasoning: str = ""
) -> Tuple[bool, str, str]:
    """Gemini 3 and later are meant to run at their default temperature (lower can make them loop), so none
    is sent. reasoning sets the thinking level (dropped for a model that refuses it). A retired model name (404)
    is swapped for one the key can use."""
    base = "https://generativelanguage.googleapis.com/v1beta"
    body = {"contents": [{"role": "user", "parts": [{"text": prompt}]}]}
    if system:
        body["system_instruction"] = {"parts": [{"text": system}]}
    hdr = {"x-goog-api-key": key}

    def call(m: str):
        url = f"{base}/models/{urllib.parse.quote(m)}:generateContent"
        b = (
            dict(
                body, generationConfig={"thinkingConfig": {"thinkingLevel": reasoning}}
            )
            if reasoning
            else body
        )
        st, j, raw = _http_json(url, b, hdr)
        if (
            reasoning and st == 400 and "think" in raw.lower()
        ):  # a model without thinking levels
            st, j, raw = _http_json(url, body, hdr)
        if st != 200:
            return False, _err(st, raw, key), m, st
        cand = (j.get("candidates") or [{}])[0]
        parts = (cand.get("content") or {}).get("parts") or []
        text = "".join(p.get("text", "") for p in parts if not p.get("thought"))
        if not text.strip():
            reason = (
                cand.get("finishReason")
                or (j.get("promptFeedback") or {}).get("blockReason")
                or ""
            )
            return False, _no_text(str(reason)), m, st
        return True, text, m, st

    m = model.replace("models/", "").strip()
    ok, text, used, st = call(m)
    if ok or st != 404:
        return ok, text, used
    st2, j2, raw2 = _http_json(
        f"{base}/models", None, hdr, timeout=30
    )  # model retired: pick one that exists
    if st2 == 200:
        names = [
            x["name"].replace("models/", "")
            for x in j2.get("models", [])
            if "generateContent" in (x.get("supportedGenerationMethods") or [])
            and "gemini" in x.get("name", "")
            and not any(
                k in x.get("name", "")
                for k in ("image", "tts", "embedding", "live", "audio")
            )
        ]
        for alt in names[:3]:
            ok, alt_text, used, _ = call(alt)
            if ok:
                return True, alt_text, used
    return False, text + f" No replacement was found for '{m}'; pick another model.", m


def _anthropic(
    key: str, model: str, prompt: str, system: str = "", reasoning: str = ""
) -> Tuple[bool, str, str]:
    """reasoning: the effort level, with adaptive thinking (Claude 4.6 and later). An older model that doesn't take
    them gets the request again without."""
    body = {
        "model": model,
        "max_tokens": 16000,
        "messages": [{"role": "user", "content": prompt}],
    }
    if system:
        body["system"] = system
    if reasoning:
        body.update(
            max_tokens=ANTHROPIC_MAX_TOKENS,
            thinking={"type": "adaptive"},
            output_config={"effort": reasoning},
        )
    url = "https://api.anthropic.com/v1/messages"
    hdrs = {"x-api-key": key, "anthropic-version": ANTHROPIC_VERSION}
    st, j, raw = _http_json(url, body, hdrs)
    if (
        st == 400 and "anthropic-version" in raw.lower()
    ):  # an older API that doesn't know the new version
        hdrs["anthropic-version"] = ANTHROPIC_OLD_VERSION
        st, j, raw = _http_json(url, body, hdrs)
    low = raw.lower()
    if (
        reasoning
        and st == 400
        and any(w in low for w in ("thinking", "effort", "output_config", "max_tokens"))
    ):
        for k in ("thinking", "output_config"):
            body.pop(k, None)
        body["max_tokens"] = 16000
        st, j, raw = _http_json(url, body, hdrs)
    if st != 200:
        return False, _err(st, raw, key), model
    text = "".join(
        b.get("text", "") for b in j.get("content", []) if b.get("type") == "text"
    )
    if not text.strip():
        return False, _no_text(j.get("stop_reason", "")), model
    return True, text, j.get("model", model)


def _ollama(
    model: str, prompt: str, system: str = "", reasoning: str = ""
) -> Tuple[bool, str, str]:
    """reasoning turns thinking on: gpt-oss models take a level, the other thinking models only on/off. A model
    that can't think gets the request again without it."""
    msgs = ([{"role": "system", "content": system}] if system else []) + [
        {"role": "user", "content": prompt}
    ]
    body = {
        "model": model,
        "stream": False,
        "options": {"temperature": 0.2},
        "messages": msgs,
    }
    if reasoning:
        body["think"] = reasoning if "gpt-oss" in model.lower() else True
    url = "http://127.0.0.1:11434/api/chat"
    st, j, raw = _http_json(url, body, {}, OLLAMA_TIMEOUT)
    if reasoning and st == 400 and "think" in raw.lower():
        body.pop("think")
        st, j, raw = _http_json(url, body, {}, OLLAMA_TIMEOUT)
    if st == 404:
        return (
            False,
            f"Ollama doesn't have '{model}' yet. Download it first: ollama pull {model}",
            model,
        )
    if st != 200:
        return False, _err(st, raw, ""), model
    text = (j.get("message") or {}).get("content", "")
    if not text.strip():
        return False, _no_text(j.get("done_reason", "")), model
    return True, text, j.get("model", model)


def _chat_url(url: str) -> str:
    """An OpenAI-compatible base URL ('https://host/v1') gets '/chat/completions' added; a full URL is kept."""
    u = url.strip().rstrip("/")
    if re.search(r"/chat/completions$", u):
        return u
    return u + (
        "/chat/completions" if re.search(r"/v\d+[a-z]*$", u) else "/v1/chat/completions"
    )


def ai_call(cfg: dict) -> dict:
    provider = (cfg.get("provider") or "").strip()
    model = (cfg.get("model") or "").strip()
    key = (cfg.get("api_key") or "").strip()
    test = bool(cfg.get("is_test"))
    prompt = TEST_PROMPT if test else (cfg.get("prompt") or "")
    system = (
        "" if test else SYSTEM_PROMPT
    )  # the test only checks the key and the model, cheaply
    if not prompt:
        return {"ok": False, "error": "Empty prompt."}
    if provider not in (
        "gemini",
        "openai",
        "argon",
        "custom_api",
        "anthropic",
        "ollama",
    ):
        return {"ok": False, "error": f"Unknown provider '{provider}'."}
    if provider not in ("ollama", "custom_api") and not key:
        return {"ok": False, "error": "Paste an API key first."}
    if provider == "custom_api" and not re.match(
        r"^https?://", (cfg.get("custom_url") or "").strip()
    ):
        return {"ok": False, "error": "Custom URL must start with http:// or https://"}
    if not model and provider != "gemini":
        return {"ok": False, "error": "Pick a model, or type its name."}
    label = {
        "argon": "OpenRouter",
        "custom_api": "the custom URL",
        "ollama": "Ollama",
    }.get(provider, provider.title())
    # a function of a few bytes doesn't need minutes of thinking: the page asks for a quick answer for those
    effort = "" if test else ("low" if cfg.get("quick") else REASONING)
    try:
        if provider == "gemini":
            ok, text, used = _gemini(
                key, model or "gemini-flash-latest", prompt, system, effort
            )
        elif provider == "openai":
            # Only reasoning models take reasoning_effort; an older one (gpt-4.1) would refuse the request.
            r = (
                {"reasoning_effort": effort}
                if effort and _default_temperature_only(model)
                else None
            )
            ok, text, used = _openai_style(
                "https://api.openai.com/v1/chat/completions",
                key,
                model,
                prompt,
                system=system,
                reasoning=r,
            )
        elif provider == "argon":
            ok, text, used = _openai_style(
                "https://openrouter.ai/api/v1/chat/completions",
                key,
                model,
                prompt,
                {"X-Title": "Scarface Decomp Portal"},
                system=system,
                reasoning={"reasoning": {"effort": effort}} if effort else None,
            )
        elif provider == "custom_api":
            ok, text, used = _openai_style(
                _chat_url(cfg["custom_url"]),
                key,
                model,
                prompt,
                system=system,
                reasoning={"reasoning_effort": effort} if effort else None,
            )
        elif provider == "anthropic":
            ok, text, used = _anthropic(key, model, prompt, system, effort)
        else:
            ok, text, used = _ollama(model, prompt, system, effort)
    except urllib.error.URLError as e:
        reason = getattr(e, "reason", e)
        if isinstance(reason, TimeoutError):
            return {
                "ok": False,
                "error": f"{label} took too long to answer. Try again, or pick a faster model.",
            }
        if provider == "ollama":
            return {
                "ok": False,
                "error": "Could not reach Ollama on this computer (127.0.0.1:11434). "
                "Is it running? Start it with: ollama serve",
            }
        return {"ok": False, "error": f"Could not reach {label}: {reason}"}
    except TimeoutError:
        return {
            "ok": False,
            "error": f"{label} took too long to answer. Try again, or pick a faster model.",
        }
    except Exception as e:  # never echo the key
        return {
            "ok": False,
            "error": f"{type(e).__name__}: {str(e).replace(key, '***') if key else e}",
        }
    return (
        {"ok": True, "reply": text, "used_model": used}
        if ok
        else {"ok": False, "error": text}
    )


# =========================================================================== #
# Git sync (maintainers only)
# =========================================================================== #

# docs/feed.xml, docs/functions.json, docs/map.json and docs/badge.svg are made from the registry too
# (registry_outputs.py): the website's feed, its list of rebuilt functions, its map of the code and the progress
# badge, so they go up with every sync.
GIT_PATHS = [
    "reconstructed_src",
    "reports/verified_registry.json",
    "reports/names.json",
    "reports/reverify_report.md",
    "reports/decomp_audit_log.json",
    "reports/progress.json",
    "README.md",
    "docs/feed.xml",
    "docs/functions.json",
    "docs/sitemap.xml",
    "docs/map.json",
    "docs/badge.svg",
]


NOT_A_CLONE = (
    "This folder isn't connected to GitHub: it was downloaded as a ZIP, so it has no .git folder. "
    'Connect it once with the commands under "Downloaded the ZIP?" in docs/CONTRIBUTING.md, '
    "then press Sync again."
)
PUSH_BEHIND = (
    'Saved here, but GitHub has newer changes than this folder. Run "git pull" in the project '
    "folder, then press Sync again."
)


def _same_folder(a: str, b: Path) -> bool:
    return os.path.normcase(os.path.realpath(a)) == os.path.normcase(
        os.path.realpath(str(b))
    )


def announce_on_discord() -> dict:
    """After a push: post the new matches to the Discord webhook set up on this computer, if any
    (portal/tools/discord_feed.py). Never fails the push."""
    try:
        with STATE_LOCK:
            main = [t for t in ALL_TASKS if t["bin"] in ("pc", "xb")]
            done = sum(1 for t in main if t["status"] == "VERIFIED")
            good = GOOD.rank(ALL_TASKS, 3)
            registry = {"entries": dict(REGISTRY.get("entries", {}))}
        res = DISCORD.announce_new(BASE_DIR, registry, done, len(main), good)
    except Exception as e:  # noqa: BLE001 - a Discord problem must not break syncing
        res = {"skipped": f"error: {e}"}
    if res.get("posted"):
        log.info("discord announced %s new match(es)", res["posted"])
    elif res.get("skipped"):
        log.info("discord skipped: %s", res["skipped"])
    return res


def git_sync(user: str, base: Path = BASE_DIR) -> dict:
    def run(args, timeout=120):
        p = subprocess.run(
            ["git"] + args, cwd=base, capture_output=True, text=True, timeout=timeout
        )
        return p.returncode, (p.stdout + p.stderr).strip()

    try:
        rc, top = run(["rev-parse", "--show-toplevel"])
        if rc or not _same_folder(
            top, base
        ):  # no .git here (a ZIP download), or a folder inside another repo
            log.warning(
                "git-sync by %s refused: not a git clone", user, extra={"user": user}
            )
            return {"ok": False, "error": NOT_A_CLONE}
        # Background runs (look-alikes, the easy pass) record matches in memory and persist them in batches.
        # The JSON file and everything generated from it are flushed together here and staged before anything
        # else is recorded, or the commit can hold generated files that are one match ahead of the registry.
        with STATE_LOCK:
            if base == BASE_DIR and REGISTRY.get("entries"):
                flush_registry()
            rc, out = run(["add", "--"] + [p for p in GIT_PATHS if (base / p).exists()])
        if rc:
            log.warning("git-sync by %s: git add failed", user, extra={"user": user})
            return {"ok": False, "error": "git add failed: " + out[-400:]}
        rc, out = run(["diff", "--cached", "--quiet"])
        if rc == 0:
            log.info("git-sync by %s: nothing new", user, extra={"user": user})
            return {
                "ok": True,
                "message": "Nothing new to commit; GitHub is up to date.",
            }
        n = len(REGISTRY.get("entries", {}))
        rc, out = run(
            [
                "commit",
                "-m",
                f"Verified functions: {n} total (synced from portal by {user})",
            ]
        )
        if rc:
            log.warning("git-sync by %s: git commit failed", user, extra={"user": user})
            return {"ok": False, "error": "git commit failed: " + out[-400:]}
        rc, out = run(["push"], timeout=300)
        if rc and ("fetch first" in out or "non-fast-forward" in out):
            log.warning(
                "git-sync by %s: push behind remote", user, extra={"user": user}
            )
            return {"ok": False, "error": PUSH_BEHIND}
        if rc:
            log.warning("git-sync by %s: git push failed", user, extra={"user": user})
            return {
                "ok": False,
                "error": "Committed locally, but git push failed: " + out[-400:],
            }
        threading.Thread(
            target=announce_on_discord, name="discord", daemon=True
        ).start()
        log.info(
            "git-sync by %s: pushed %d verified functions",
            user,
            n,
            extra={"user": user},
        )
        return {"ok": True, "message": f"Pushed {n} verified functions to GitHub."}
    except FileNotFoundError:
        log.warning(
            "git-sync by %s failed: git not on PATH", user, extra={"user": user}
        )
        return {"ok": False, "error": "git is not installed or not on PATH."}
    except subprocess.TimeoutExpired:
        log.warning("git-sync by %s failed: git timed out", user, extra={"user": user})
        return {"ok": False, "error": "git timed out."}


# =========================================================================== #
# Submitting work (everyone) and importing it (maintainers)
# =========================================================================== #
# Every match is saved in reports/verified_registry.json the moment it verifies, so closing the portal
# loses nothing. "Submit your work" gets the matches that are not on GitHub yet to the project: a maintainer's
# press commits and pushes them; anyone else's packs them into one file to post in the Discord or a GitHub
# issue. A maintainer imports that file, which compiles every function again before it is added under the
# name of whoever matched it.

SUBMISSION_FORMAT = "scarface-decomp-submission"
SUBMISSION_FIELDS = (
    "bin",
    "va",
    "size",
    "symbol",
    "flags",
    "verified_by",
    "tool_used",
    "verified_at",
    "code",
    "ported_from",
    "revised_by",
    "note",
    "what",
    "what_by",
    "what_how",
)
IMPORT_MAX = 20000
_PUBLISHED: Dict[str, object] = {
    "head": None,
    "keys": frozenset(),
    "what": {},
    "code": {},
    "names": {},
}
IMPORT_STATUS: Dict[str, object] = {"running": False}


def _git_head(base: Path = BASE_DIR) -> Optional[str]:
    """The checked-out commit, read from .git without running git (cheap enough for every page refresh)."""
    g = base / ".git"
    try:
        head = (g / "HEAD").read_text(encoding="utf-8").strip()
        if not head.startswith("ref: "):
            return head or None
        ref = head[5:]
        if (g / ref).exists():
            return (g / ref).read_text(encoding="utf-8").strip() or None
        if (g / "packed-refs").exists():
            for line in (g / "packed-refs").read_text(encoding="utf-8").splitlines():
                if line.endswith(" " + ref):
                    return line.split(" ", 1)[0]
    except OSError:
        pass
    return None


def published_keys(base: Path = BASE_DIR) -> frozenset:
    """Matches already on GitHub: the registry as of this folder's last commit."""
    head = _git_head(base)
    if head is None:
        return frozenset()
    if _PUBLISHED["head"] != head:
        keys: frozenset = frozenset()
        what: Dict[str, str] = {}
        code: Dict[str, str] = {}
        names: Dict[str, dict] = {}
        try:
            p = subprocess.run(
                ["git", "show", "HEAD:reports/verified_registry.json"],
                cwd=base,
                capture_output=True,
                timeout=60,
            )
            if p.returncode == 0:
                entries = json.loads(p.stdout.decode("utf-8")).get("entries", {})
                keys = frozenset(entries)
                what = {
                    k: e.get("what", "")
                    for k, e in entries.items()
                    if isinstance(e, dict)
                }
                code = {
                    k: _text_mark(e.get("code"))
                    for k, e in entries.items()
                    if isinstance(e, dict)
                }
        except (OSError, ValueError, subprocess.TimeoutExpired):
            pass
        try:
            p = subprocess.run(
                ["git", "show", "HEAD:reports/names.json"],
                cwd=base,
                capture_output=True,
                timeout=60,
            )
            got = (
                json.loads(p.stdout.decode("utf-8")).get("names", {})
                if p.returncode == 0
                else {}
            )
            names = got if isinstance(got, dict) else {}
        except (OSError, ValueError, subprocess.TimeoutExpired):
            pass
        _PUBLISHED.update(head=head, keys=keys, what=what, code=code, names=names)
    return _PUBLISHED["keys"]  # type: ignore[return-value]


def pending_descriptions() -> Dict[str, dict]:
    """Descriptions written here for functions already on GitHub, not on GitHub yet."""
    pub = published_keys()
    old = _PUBLISHED.get("what") or {}
    with STATE_LOCK:
        return {
            k: {
                "what": e.get("what", ""),
                "what_by": e.get("what_by", ""),
                "how": DESC.how_of(e),
            }
            for k, e in REGISTRY.get("entries", {}).items()
            if k in pub and (e.get("what") or "") != (old.get(k) or "")
        }


def _text_mark(code) -> str:
    return hashlib.sha1(str(code or "").strip().encode("utf-8")).hexdigest()[:16]


def pending_revisions() -> List[str]:
    """Functions already on GitHub whose text was improved here (names, types, comments) since."""
    pub = published_keys()
    old = _PUBLISHED.get("code") or {}
    with STATE_LOCK:
        return [
            k
            for k, e in REGISTRY.get("entries", {}).items()
            if k in pub
            and e.get("revised_by")
            and not e.get("excerpt")
            and old.get(k) != _text_mark(e.get("code"))
        ]


def pending_names() -> Dict[str, dict]:
    """Names given on this computer that are not on GitHub yet."""
    try:
        added = read_json(NAMES_ADDED_JSON, []) if NAMES_ADDED_JSON.exists() else []
    except (OSError, ValueError):
        added = []
    published_keys()
    old = _PUBLISHED.get("names") or {}
    names = community_names()
    return {
        k: names[k]
        for k in added
        if isinstance(names.get(k), dict) and old.get(k) != names[k]
    }


def pending_count() -> int:
    return (
        len(pending_keys())
        + len(pending_descriptions())
        + len(pending_revisions())
        + len(pending_names())
    )


def pending_keys() -> List[str]:
    """Matches saved on this computer that are not on GitHub yet."""
    pub = published_keys()
    with STATE_LOCK:
        return [k for k in REGISTRY.get("entries", {}) if k not in pub]


def make_submission(user: str) -> dict:
    with STATE_LOCK:
        entries = {
            k: {f: e[f] for f in SUBMISSION_FIELDS if f in e}
            for k in pending_keys()
            for e in [REGISTRY["entries"][k]]
            if (e.get("code") or "").strip() and not e.get("excerpt")
        }
    described = pending_descriptions()
    with STATE_LOCK:
        revised = {
            k: {f: e[f] for f in SUBMISSION_FIELDS if f in e}
            for k in pending_revisions()
            for e in [REGISTRY["entries"][k]]
        }
    named = pending_names()
    return {
        "format": SUBMISSION_FORMAT,
        "version": 1,
        "submitted_by": user,
        "created": stamp(),
        "compiler": compiler_version(),
        "count": len(entries) + len(described) + len(revised) + len(named),
        "entries": entries,
        "descriptions": described,
        "revisions": revised,
        "names": named,
    }


def submission_filename(user: str) -> str:
    slug = re.sub(r"[^A-Za-z0-9]+", "-", user).strip("-")[:40] or "contributor"
    return (
        f"scarface-submission-{slug}-{dt.datetime.now().strftime('%Y-%m-%d-%H%M')}.json"
    )


def import_submission(bundle: dict, importer: str) -> dict:
    """Compile every function of a submission again, exactly as a match made here is checked, and add the ones
    that match under the name of whoever matched them. Progress is in IMPORT_STATUS."""
    st = IMPORT_STATUS
    entries = bundle.get("entries") if isinstance(bundle, dict) else None
    who_sent = (
        str((bundle or {}).get("submitted_by") or "unknown")[:64]
        if isinstance(bundle, dict)
        else "unknown"
    )
    st.clear()
    st.update(
        running=True,
        submitted_by=who_sent,
        total=len(entries) if isinstance(entries, dict) else 0,
        done=0,
        added=0,
        already=0,
        failed=[],
        error="",
    )
    try:
        if (
            not isinstance(bundle, dict)
            or bundle.get("format") != SUBMISSION_FORMAT
            or not isinstance(entries, dict)
        ):
            st["error"] = "That file is not a submission from the Scarface portal."
            return st
        with STATE_LOCK:
            by_key = {task_key(t): t for t in ALL_TASKS}
        added = 0
        for key, e in list(entries.items())[:IMPORT_MAX]:
            st["done"] += 1
            e = e if isinstance(e, dict) else {}
            t = by_key.get(str(key))
            code = e.get("code") if isinstance(e.get("code"), str) else ""
            who = str(e.get("verified_by") or who_sent)[:64]
            tool = str(e.get("tool_used") or "")[:120]
            name = str(e.get("symbol") or key)[:120]
            if t is None:
                st["failed"].append(
                    {
                        "symbol": name,
                        "reason": "not in this portal's function list (is that game file here?)",
                    }
                )
                continue
            if t["status"] == "VERIFIED":
                st["already"] += 1
                continue
            if not code.strip() or len(code) > 200_000:
                st["failed"].append({"symbol": t["symbol"], "reason": "no code"})
                continue
            res = run_verify(t, code)
            if not (res.get("ok") and res.get("verified")):
                why = (
                    (res.get("compiler_error") or res.get("error") or "")
                    .strip()
                    .splitlines()
                )
                st["failed"].append(
                    {
                        "symbol": t["symbol"],
                        "reason": why[0][:200]
                        if why
                        else f"{res.get('matched_bytes', 0)} of {res.get('total_bytes', t['size'])} bytes match",
                    }
                )
                continue
            with STATE_LOCK:
                if t["status"] == "VERIFIED":
                    st["already"] += 1
                    continue
                record_verified(
                    t, code, who, tool, res, write=False, what=clean_what(e.get("what"))
                )
                REGISTRY["entries"][task_key(t)].update(
                    imported_by=importer, imported_at=stamp()
                )
                if REGISTRY["entries"][task_key(t)].get("what") and e.get("what_by"):
                    REGISTRY["entries"][task_key(t)]["what_by"] = str(e["what_by"])[:64]
                if REGISTRY["entries"][task_key(t)].get("what") and e.get("what_how"):
                    REGISTRY["entries"][task_key(t)]["what_how"] = DESC.normal_how(
                        e["what_how"]
                    )
                t.update(status="VERIFIED", claimed_by="", claim_expires_at=0)
                save_overlay(t)
                added += 1
                st["added"] = added
            if not res.get("reloc_unverified"):
                queue_port(t, code, who, tool)
        # descriptions of functions that are rebuilt already: text only, nothing to compile
        # "how": where the sentence came from (descriptions.HOWS); one that is too long or only restates the
        # code is turned down with the reason, not cut short
        described, refused = 0, []
        notes = (
            bundle.get("descriptions")
            if isinstance(bundle.get("descriptions"), dict)
            else {}
        )
        with STATE_LOCK:
            for key, d in list(notes.items())[:IMPORT_MAX]:
                e = REGISTRY["entries"].get(str(key))
                what = one_line((d or {}).get("what")) if isinstance(d, dict) else ""
                if not e or not what or what == e.get("what"):
                    continue
                why = DESC.problem(what)
                if why:
                    refused.append({"key": str(key), "reason": why})
                    continue
                e.update(
                    what=what,
                    what_by=str(d.get("what_by") or who_sent)[:64],
                    what_at=stamp(),
                    what_how=DESC.normal_how(d.get("how") or d.get("what_how")),
                )
                _note_registry_mutation([str(key)])
                described += 1
            st["described"] = described
            st["refused"] = refused
        # functions matched already, sent again with better names: compiled again, kept on the same terms as here
        revised = 0
        sent = (
            bundle.get("revisions") if isinstance(bundle.get("revisions"), dict) else {}
        )
        for key, e in list(sent.items())[:IMPORT_MAX]:
            t = by_key.get(str(key))
            code = (
                e.get("code")
                if isinstance(e, dict) and isinstance(e.get("code"), str)
                else ""
            )
            if (
                t is None
                or t["status"] != "VERIFIED"
                or not code.strip()
                or len(code) > 200_000
            ):
                continue
            res = run_verify(t, code)
            with STATE_LOCK:
                if res.get("ok") and not revise_verified(
                    t, code, str(e.get("revised_by") or who_sent)[:64], res
                ):
                    revised += 1
        st["revised"] = revised
        named = 0
        new_names = bundle.get("names") if isinstance(bundle.get("names"), dict) else {}
        with STATE_LOCK:
            for key, info in list(new_names.items())[:IMPORT_MAX]:
                t = by_key.get(str(key))
                if t is None or not isinstance(info, dict):
                    continue
                by = str(info.get("by") or who_sent)[:64]
                had = community_names().get(str(key))
                if isinstance(had, dict) and had.get("by") != by:
                    continue  # someone else's name stays; that is settled by people
                if not add_name(t, info.get("name"), info.get("why"), by, mine=False):
                    named += 1
            st["named"] = named
        with STATE_LOCK:
            if added or described:
                save_registry()
                append_audit(
                    {
                        "time": stamp(),
                        "user": importer,
                        "action": "VERIFIED",
                        "symbol": f"{added} function(s) submitted by {who_sent}",
                        "va": "",
                        "bytes": "checked again on import",
                    }
                )
                log.info(
                    "imported %d function(s) submitted by %s -> %d total",
                    added,
                    who_sent,
                    len(REGISTRY["entries"]),
                )
    except Exception as ex:  # noqa: BLE001 - report it on the page instead of losing the thread
        st["error"] = f"{type(ex).__name__}: {ex}"
    finally:
        st["running"] = False
    return st


# =========================================================================== #
# Scripts tab
# =========================================================================== #

SCRIPT_EXTS = (".cso", ".dso", ".dtr", ".cs")
# Folders under binaries/scripts_and_data/ and what they hold. Retail scripts are the same files on
# the Xbox and PS2 discs (docs/SCRIPTS.md), so either folder name means "retail".
SCRIPT_VERSIONS = {
    "xbox": "Retail game (Xbox; the PS2 disc has the same files)",
    "ps2": "Retail game (PS2 disc; the Xbox disc has the same files)",
    "pc": "PC game (installed copy)",
    "prototype": "Xbox prototype, April 2006",
    "uploads": "Files you loaded",
}
RETAIL_SCRIPT_DIRS = ("xbox", "ps2")
_SCRIPT_INDEX: Dict[str, object] = {"key": None, "items": [], "versions": []}


def _script_version(rel: Path) -> str:
    return rel.parts[0] if len(rel.parts) > 1 else "uploads"


def script_index() -> Tuple[List[dict], List[dict]]:
    """Every script file under binaries/scripts_and_data/, without reading their contents in detail.

    Files in a non-retail folder (the prototype) are compared with the retail copy at the same path:
    'same', 'changed', or 'only here' (scripts that never shipped)."""
    if not SCRIPTS_DIR.exists():
        return [], []
    paths = [
        p
        for p in SCRIPTS_DIR.rglob("*")
        if p.is_file() and p.suffix.lower() in SCRIPT_EXTS
    ]
    key = tuple(sorted((str(p), p.stat().st_mtime_ns, p.stat().st_size) for p in paths))
    if _SCRIPT_INDEX["key"] == key:
        return _SCRIPT_INDEX["items"], _SCRIPT_INDEX["versions"]
    retail: Dict[str, str] = {}
    rows = []
    for p in paths:
        rel = p.relative_to(SCRIPTS_DIR)
        version = _script_version(rel)
        inner = "/".join(
            rel.parts[1:] if version != "uploads" or len(rel.parts) > 1 else rel.parts
        ).lower()
        digest = hashlib.sha1(p.read_bytes()).hexdigest()
        if version in RETAIL_SCRIPT_DIRS:
            retail.setdefault(inner, digest)
        rows.append((p, rel, version, inner, digest))
    items = []
    counts: Counter = Counter()
    for p, rel, version, inner, digest in rows:
        compare = ""
        if retail and version not in RETAIL_SCRIPT_DIRS and version != "uploads":
            compare = (
                "only here"
                if inner not in retail
                else ("same" if retail[inner] == digest else "changed")
            )
        counts[version] += 1
        items.append(
            {
                "path": rel.as_posix(),
                "name": p.name,
                "version": version,
                "ext": p.suffix[1:].upper(),
                "size": p.stat().st_size,
                "compare": compare,
            }
        )
    order = list(SCRIPT_VERSIONS)
    items.sort(
        key=lambda x: (
            order.index(x["version"]) if x["version"] in order else 9,
            x["path"].lower(),
        )
    )
    versions = [
        {"id": v, "label": SCRIPT_VERSIONS.get(v, v), "count": counts[v]}
        for v in sorted(counts, key=lambda v: order.index(v) if v in order else 9)
    ]
    _SCRIPT_INDEX.update(key=key, items=items, versions=versions)
    return items, versions


_SCRIPT_NAMES: Dict[str, Tuple[tuple, dict]] = {}


def script_names(version: str) -> dict:
    """Readable names for the hashed identifiers in one version folder's scripts, recovered from the
    user's own game files (torque_script.names_for); worked out once per folder."""
    import torque_script as TS

    if _SCRIPT_INDEX["key"] is None:
        script_index()
    key = _SCRIPT_INDEX["key"]  # changes when script_index() sees the files change
    cached = _SCRIPT_NAMES.get(version)
    if cached and cached[0] == key:
        return cached[1]
    folder = SCRIPTS_DIR / version if version != "uploads" else SCRIPTS_DIR
    files = (
        [
            p
            for p in folder.rglob("*")
            if p.is_file() and p.suffix.lower() in (".cso", ".dso", ".cs")
        ]
        if folder.is_dir()
        else []
    )
    names = TS.names_for(files, BASE_DIR / "binaries")
    _SCRIPT_NAMES[version] = (key, names)
    return names


def script_text(rel: str) -> dict:
    """Just the readable TorqueScript of one file, for downloads (the 1:1 check result is already known)."""
    p = (SCRIPTS_DIR / rel).resolve()
    if not rel or SCRIPTS_DIR.resolve() not in p.parents or not p.is_file():
        return {"ok": False}
    ext = p.suffix.lower()
    if ext in (".cso", ".dso"):
        import torque_script as TS

        try:
            return {
                "ok": True,
                "format": "TorqueScript",
                "decompiled_code": TS.decompile(
                    p.read_bytes(), script_names(_script_version(Path(rel)))
                ),
            }
        except Exception as e:  # noqa: BLE001 - one odd file shouldn't stop the download
            return {
                "ok": True,
                "format": "could not be read",
                "decompiled_code": f"// {p.name}: {e}",
            }
    return script_detail(rel)


def script_detail(rel: str) -> dict:
    """One script file: readable TorqueScript checked byte for byte, and its instruction listing."""
    from cso_dso_dtr_decompiler import (
        verify_and_decompile_cso_dso,
        verify_and_decompile_dtr,
    )

    p = (SCRIPTS_DIR / rel).resolve()
    if (
        not rel
        or SCRIPTS_DIR.resolve() not in p.parents
        or not p.is_file()
        or p.suffix.lower() not in SCRIPT_EXTS
    ):
        return {"ok": False, "error": "No such script file."}
    raw = p.read_bytes()
    ext = p.suffix.lower()
    if ext == ".cs":
        text = raw.decode("latin-1")
        return {
            "ok": True,
            "path": rel,
            "format": "TorqueScript source (plain text, left in the game files)",
            "size": len(raw),
            "opcode_count": 0,
            "decompiled_code": text,
            "disasm": "(plain source: nothing to disassemble)",
        }
    try:
        if ext == ".dtr":
            res = verify_and_decompile_dtr(raw, p.name, BASE_DIR / "binaries")
        else:
            res = verify_and_decompile_cso_dso(
                raw, p.name, script_names(_script_version(Path(rel)))
            )
    except Exception as e:  # noqa: BLE001 - one odd file shouldn't break the tab
        res = {"ok": False, "error": str(e)}
    if not res.get("ok"):
        return {
            "ok": True,
            "path": rel,
            "format": "could not be read",
            "size": len(raw),
            "opcode_count": 0,
            "decompiled_code": f"// {p.name}: {res.get('error')}",
            "disasm": "",
        }
    return {
        "ok": True,
        "path": rel,
        "format": res["format"],
        "size": res["size"],
        "opcode_count": res["opcode_count"],
        "disasm": res["disasm"],
        "decompiled_code": res["decompiled_code"],
    }


# ---------------------------------------------------------------------------
# Every script checked once: decompiled, compiled again, compared. Results are kept per file (size and
# modification time) in binaries/scripts_and_data/.decompile_check.json (never committed), so a file is
# only checked again when it changes.
SCRIPT_CHECK_FILE = SCRIPTS_DIR / ".decompile_check.json"
_SCRIPT_CHECK: Dict[str, object] = {"running": False, "results": {}}


def _check_key(p: Path) -> list:
    st = p.stat()
    return [st.st_size, st.st_mtime_ns]


def check_scripts(verbose: bool = True) -> dict:
    """Decompile and recompile every .cso/.dso under binaries/scripts_and_data/; {path: exact}."""
    import torque_script as TS

    cache = read_json(SCRIPT_CHECK_FILE, {}) if SCRIPT_CHECK_FILE.exists() else {}
    results: Dict[str, bool] = {}
    _SCRIPT_CHECK["running"] = True
    try:
        items, versions = script_index()
        for v in versions:
            files = [
                i
                for i in items
                if i["version"] == v["id"] and i["ext"] in ("CSO", "DSO")
            ]
            todo = [
                i
                for i in files
                if (cache.get(i["path"]) or [None])[:2]
                != _check_key(SCRIPTS_DIR / i["path"])
            ]
            names = script_names(v["id"]) if todo else {}
            for i in files:
                p = SCRIPTS_DIR / i["path"]
                hit = cache.get(i["path"])
                if hit and hit[:2] == _check_key(p):
                    results[i["path"]] = bool(hit[2])
                    continue
                try:
                    ok = TS.check(p.read_bytes(), names)[1]
                except Exception:  # noqa: BLE001 - one odd file is a "no", not a crash
                    ok = False
                results[i["path"]] = ok
                cache[i["path"]] = _check_key(p) + [ok]
                _SCRIPT_CHECK["results"] = dict(results)
            if verbose and files:
                n = sum(1 for i in files if results.get(i["path"]))
                log.info(
                    "game scripts %s: %d of %d decompile to TorqueScript that compiles back byte for byte",
                    v["label"],
                    n,
                    len(files),
                )
        if SCRIPTS_DIR.is_dir():
            write_json(
                SCRIPT_CHECK_FILE, {k: v for k, v in cache.items() if k in results}
            )
    finally:
        _SCRIPT_CHECK["results"] = results
        _SCRIPT_CHECK["running"] = False
    return results


def script_check_summary(items=None, versions=None) -> dict:
    """{"running": bool, "versions": [{id, label, compiled, checked, exact}]} for the dashboard.

    items/versions may be precomputed (the /api/state cache holds them):
    the per-file check results are always read live, so a running
    background check still shows up right away.
    """
    if items is None or versions is None:
        items, versions = script_index()
    res = _SCRIPT_CHECK["results"]
    out = []
    for v in versions:
        files = [
            i["path"]
            for i in items
            if i["version"] == v["id"] and i["ext"] in ("CSO", "DSO")
        ]
        if files:
            out.append(
                {
                    "id": v["id"],
                    "label": v["label"],
                    "compiled": len(files),
                    "checked": sum(1 for f in files if f in res),
                    "exact": sum(1 for f in files if res.get(f)),
                }
            )
    return {"running": bool(_SCRIPT_CHECK["running"]), "versions": out}


def script_list_payload(selected: str = "") -> dict:
    items, versions = script_index()
    res = _SCRIPT_CHECK["results"]
    items = [dict(i, exact=res.get(i["path"])) for i in items]
    out = {
        "ok": True,
        "files": items,
        "versions": versions,
        "check": script_check_summary(),
    }
    if selected:
        out["selected"] = selected
    return out


def list_sources(full: bool = False) -> Dict[str, str]:
    out = {}
    for p in sorted(
        list(RECON_DIR.rglob("*.cpp"))
        + list(RECON_DIR.rglob("*.h"))
        + list(RECON_DIR.rglob("*.hpp"))
    ):
        rel = str(p.relative_to(RECON_DIR)).replace("\\", "/")
        text = p.read_text(encoding="utf-8", errors="ignore")
        if not full:
            lines = text.splitlines()
            if len(lines) > 220:
                text = (
                    "\n".join(lines[:220])
                    + f"\n\n// ... ({len(lines) - 220} more lines; open the file for the rest) ..."
                )
        out[rel] = text
    return out


# =========================================================================== #
# HTTP
# =========================================================================== #

# --------------------------------------------------------------------------- decomp.me through the browser
# decomp.me turns away programs that aren't a browser, and its pages cut the link to windows opened from other
# sites (Cross-Origin-Opener-Policy), so the person's own decomp.me tab does the calls: a bookmark clicked
# there asks this portal for jobs (/api/dme-bridge/next), makes scratches and compiles on decomp.me, and sends
# the results back (/api/dme-bridge/result). Only decomp.me's own pages may do that (CORS, by Origin).
DME_BRIDGE_ORIGIN = os.environ.get(
    "SCARFACE_DECOMPME_ORIGIN", "https://decomp.me"
).rstrip("/")
BRIDGE_PATHS = ("/api/dme-bridge/next", "/api/dme-bridge/result")
# The page's Content-Security-Policy (see tools/web_security.py): it may call the portal and decomp.me only.
PAGE_CSP = WS.page_policy((DME.DECOMPME_URL, PV.DECOMPME_URL, DME_BRIDGE_ORIGIN))
# The site's fonts (docs/fonts/), served here too so the portal needs no font site.
FONTS_DIR = BASE_DIR / "docs" / "fonts"
FONT_FILE = re.compile(r"^/fonts/([a-z0-9-]+\.(?:css|woff2))$")
BRIDGE_POLL_SECONDS = 25
BRIDGE_JOB_SECONDS = 180


class Bridge:
    def __init__(self):
        self.cond = threading.Condition()
        self.jobs: List[dict] = []
        self.results: Dict[int, dict] = {}
        self.taken: Dict[int, float] = {}
        self.last_seen = 0.0
        self.seq = 0

    def connected(self) -> bool:
        return time.time() - self.last_seen < BRIDGE_POLL_SECONDS + 15

    def wait_connected(self, timeout: float) -> bool:
        """Give the decomp.me tab up to `timeout` seconds to check in. After the portal restarts, or while its
        tab is in the background, the browser can take a minute to let the tab ask again."""
        end = time.time() + timeout
        while not self.connected():
            if time.time() >= end:
                return False
            time.sleep(0.5)
        return True

    def run(self, job: dict, timeout: Optional[float] = None) -> dict:
        """Hand a job to the decomp.me tab and wait for its answer."""
        timeout = BRIDGE_JOB_SECONDS if timeout is None else timeout
        with self.cond:
            self.seq += 1
            jid = self.seq
            self.jobs.append(dict(job, id=jid))
            self.cond.notify_all()
            end = time.time() + timeout
            while jid not in self.results:
                left = end - time.time()
                if left <= 0:
                    self.jobs = [j for j in self.jobs if j["id"] != jid]
                    self.taken.pop(jid, None)
                    return {
                        "ok": False,
                        "error": "your decomp.me tab didn't answer in time (is it still open?)",
                    }
                self.cond.wait(min(left, 1.0))
            self.taken.pop(jid, None)
            return self.results.pop(jid)

    def next(self, wait: Optional[float] = None) -> Optional[dict]:
        """The next job for the decomp.me tab, waiting up to `wait` seconds for one."""
        wait = BRIDGE_POLL_SECONDS if wait is None else wait
        with self.cond:
            self.last_seen = time.time()
            end = time.time() + wait
            while not self.jobs:
                left = end - time.time()
                if left <= 0:
                    return None
                self.cond.wait(left)
            job = self.jobs.pop(0)
            self.taken[job["id"]] = time.time()
            self.last_seen = time.time()
            return job

    def result(self, res: dict) -> bool:
        with self.cond:
            jid = res.get("id")
            if not isinstance(jid, int) or jid not in self.taken:
                return False
            self.results[jid] = res
            self.taken.pop(jid, None)
            self.cond.notify_all()
            return True


BRIDGE = Bridge()


def _auth_rate_limited(handler) -> Optional[str]:
    """One per-IP bucket shared by /api/login and /api/token, so password
    guessing cannot double its budget by alternating the two routes. The
    per-handle miss counter in authenticate() stays the strict control;
    this is the coarse shared one. Never blocks on store trouble. Takes the
    handler (not a method) so bare test doubles keep working."""
    try:
        peer = (handler.client_address[0] if handler.client_address else "").split("%")[
            0
        ]
    except AttributeError:
        peer = ""
    try:
        store = tool_store()
        limit = int(store.get_limit("rate_auth_per_min", "30") or 30)
    except Exception:  # noqa: BLE001 - the limiter never blocks sign-in
        return None
    return MAPI.check_rate(store, f"auth-login:{peer or 'unknown'}", limit)


class Handler(BaseHTTPRequestHandler):
    server_version = "ScarfaceDecomp/2"

    def log_message(self, fmt, *args):
        pass

    def _begin_request(self) -> None:
        """One request = one id: reuse the caller's X-Request-ID or mint one."""
        rid = PLOG.coerce_request_id(self.headers.get("X-Request-ID"))
        self._rid = rid
        self._t0 = time.time()
        PLOG.set_request_context(request_id=rid)

    def send_header(self, keyword, value):
        if keyword.lower() == "content-type":
            self._ctype = value
        super().send_header(keyword, value)

    def end_headers(self):
        """Every answer gets the security headers (tools/web_security.py): no framing, and a policy that fits
        what it is."""
        path = urllib.parse.urlparse(getattr(self, "path", "")).path
        for k, v in WS.headers(
            getattr(self, "_ctype", ""), PAGE_CSP, shared=path in BRIDGE_PATHS
        ):
            super().send_header(k, v)
        self._ctype = ""
        super().end_headers()

    def _download(self, kind: str, q1) -> None:
        """/download/functions|scripts|sources?format=zip|txt&only=verified (&build=xb|pc|proto, &version=...)"""
        import downloads as DL

        fmt = "txt" if q1("format") == "txt" else "zip"
        only = q1("only") == "verified"
        day = dt.datetime.now().strftime("%Y-%m-%d")
        tag = "verified-" if only else ""
        if kind == "functions":
            build = q1("build", "all")
            builds = [
                b
                for b in DL.BUILD_ORDER
                if build in ("all", b) or (build == "ps2" and PO.is_ps2(b))
            ]
            if not builds:
                return self._json({"ok": False, "error": "Unknown game file."}, 400)
            with STATE_LOCK:
                reg = {
                    "compiler": REGISTRY.get("compiler", ""),
                    "entries": dict(REGISTRY.get("entries", {})),
                }
                queue = list(ALL_TASKS)
            counts = {
                b: (
                    sum(1 for e in reg["entries"].values() if e.get("bin") == b),
                    sum(1 for t in queue if t.get("bin") == b),
                )
                for b in builds
            }
            if only and not any(c[0] for c in counts.values()):
                return self._json(
                    {"ok": False, "error": "Nothing verified yet in that game file."},
                    404,
                )
            files = DL.function_files(
                reg,
                queue,
                builds,
                only,
                write_outputs,
                RO.BIN_INFO,
                by_class=fmt == "zip",
            )
            readme = DL.functions_readme(builds, only, counts)
            title = "SCARFACE: THE WORLD IS YOURS: DECOMPILED FUNCTIONS" + (
                " (VERIFIED ONLY)" if only else ""
            )
            name = f"scarface-functions-{tag}{'all' if build == 'all' else RO.BIN_INFO[build][1]}-{day}"
        elif kind == "scripts":
            version = q1("version", "all")
            items, versions = script_index()
            if not items:
                return self._json(
                    {
                        "ok": False,
                        "error": "No game scripts here yet: they are copied out of your game files when the portal starts.",
                    },
                    404,
                )
            import dtr_format as DTR

            def dtr_exact(rel: str) -> bool:
                try:
                    return DTR.round_trip((SCRIPTS_DIR / rel).read_bytes())[0]
                except Exception:  # noqa: BLE001
                    return False

            files, stats = DL.script_files(
                items,
                script_text,
                dict(_SCRIPT_CHECK["results"]),
                only,
                None if version == "all" else [version],
                dtr_exact=dtr_exact,
            )
            if not files:
                return self._json(
                    {
                        "ok": False,
                        "error": "No script files match that choice."
                        + (
                            " The 1:1 check is still running; try again in a minute."
                            if _SCRIPT_CHECK["running"]
                            else ""
                        ),
                    },
                    404,
                )
            readme = DL.scripts_readme(
                only, stats, [v["id"] for v in versions if version in ("all", v["id"])]
            )
            title = "SCARFACE: THE WORLD IS YOURS: GAME SCRIPTS AS TORQUESCRIPT" + (
                " (1:1 ONLY)" if only else ""
            )
            name = f"scarface-game-scripts-{tag}{version}-{day}"
        else:

            def regenerate() -> Dict[str, str]:
                with STATE_LOCK:
                    reg = {
                        "compiler": REGISTRY.get("compiler", ""),
                        "entries": dict(REGISTRY.get("entries", {})),
                    }
                files = DL.function_files(
                    reg, [], DL.BUILD_ORDER, True, write_outputs, RO.BIN_INFO
                )
                out = {}
                for rel, text in files.items():  # back to reconstructed_src/ layout
                    folder, rest = rel.split("/", 1)
                    out[
                        rest
                        if rest.startswith("Original_Binary_Order")
                        else folder + "/" + rest.replace("by_class/", "", 1)
                    ] = text
                return out

            files = DL.source_files(RECON_DIR, only, regenerate)
            readme = (
                "Scarface: The World Is Yours: reconstructed_src/, the project's C++\n"
                f"Downloaded from the local portal on {DL.stamp()}.\n\n"
                "Original_Binary_Order_*.cpp: each game file's functions in address order (where they are in the game).\n"
                + (
                    "Verified functions only.\n"
                    if only
                    else "Functions not matched yet are listed in their place as // [TODO] lines.\n"
                )
                + "pc/, xbox/, proto/: the verified code grouped by class. include/: shared headers.\n\n"
                + DL.ONE_TO_ONE
                + "\n"
            )
            title = "SCARFACE: THE WORLD IS YOURS: SOURCE FILES (reconstructed_src)" + (
                " (VERIFIED ONLY)" if only else ""
            )
            name = f"scarface-source-files-{tag}{day}"
        if fmt == "zip":
            data = DL.to_zip({"README.txt": readme, **files}, name)
            return self._send(
                200,
                data,
                "application/zip",
                {"Content-Disposition": f'attachment; filename="{name}.zip"'},
            )
        text = DL.to_txt(files, title, readme.splitlines())
        return self._send(
            200,
            text.encode("utf-8"),
            "text/plain; charset=utf-8",
            {"Content-Disposition": f'attachment; filename="{name}.txt"'},
        )

    def _send(self, code: int, body: bytes, ctype: str, extra: Optional[dict] = None):
        self.send_response(code)
        self.send_header("Content-Type", ctype)
        self.send_header("Cache-Control", "no-store")
        self.send_header(
            "X-Request-ID", getattr(self, "_rid", "") or PLOG.get_request_id()
        )
        if (
            urllib.parse.urlparse(getattr(self, "path", "")).path in BRIDGE_PATHS
            and self._bridge_origin()
        ):
            self.send_header("Access-Control-Allow-Origin", DME_BRIDGE_ORIGIN)
            self.send_header("Vary", "Origin")
        else:
            # Remote split: an allowed static page calling /api/* or /download/*
            # gets its origin echoed so the browser lets the page read the answer.
            # Private Network Access: the page may be public, this computer is not.
            headers = getattr(self, "headers", None)
            origin_norm = _request_origin_norm(headers)
            if _web_origin_allowed(origin_norm) and urllib.parse.urlparse(
                getattr(self, "path", "")
            ).path.startswith(REMOTE_API_PREFIXES):
                raw = ""
                try:
                    raw = (headers.get("Origin") or "").strip()
                except AttributeError:
                    raw = ""
                self.send_header(
                    "Access-Control-Allow-Origin", raw if raw else origin_norm
                )
                self.send_header("Vary", "Origin")
                self.send_header("Access-Control-Allow-Private-Network", "true")
        for k, v in (extra or {}).items():
            self.send_header(k, v)
        self.send_header("Content-Length", str(len(body)))
        try:
            self.end_headers()
            self.wfile.write(body)
        except ConnectionError:
            # The page stopped waiting (Stop & Save, a closed tab, a timeout). Nothing to report.
            self.close_connection = True
        try:
            ms = (time.time() - getattr(self, "_t0", time.time())) * 1000.0
            PLOG.log_access(log, self.command, getattr(self, "path", ""), code, ms)
            _note_access_latency(ms)
        except Exception:  # noqa: BLE001 - access log never breaks a response
            pass

    def _json(self, obj, code: int = 200, headers: Optional[dict] = None):
        self._send(
            code, json.dumps(obj).encode(), "application/json; charset=utf-8", headers
        )

    def _body(self) -> Optional[dict]:
        try:
            n = int(self.headers.get("Content-Length", "0"))
        except ValueError:
            n = -1
        if n < 0 or n > MAX_BODY:
            self._json({"ok": False, "error": "Request too large."}, 413)
            return None
        raw = self.rfile.read(n) if n else b"{}"
        try:
            body = json.loads(raw.decode("utf-8"))
            if not isinstance(body, dict):
                raise ValueError
            return body
        except Exception:
            self._json(
                {"ok": False, "error": "Request body must be a JSON object."}, 400
            )
            return None

    def _allowed(self) -> bool:
        """The portal is for this computer's browser. Refuse requests that a web page on another site
        makes through the visitor's browser (cross-site POSTs), and requests whose Host header names
        some other site (DNS rebinding). Answers with 403 and returns False when refused.

        Remote split: a static page whose origin is in SCARFACE_WEB_ORIGINS may
        call /api/* and /download/* cross-site (the browser's Origin header
        names it). Everything else stays refused."""
        local = HOST in ("127.0.0.1", "localhost", "::1")
        host = (self.headers.get("Host") or "").strip().lower()
        hostname = (
            host.rsplit(":", 1)[0]
            if not host.startswith("[")
            else host.split("]")[0] + "]"
        )
        if local and host and hostname not in ("127.0.0.1", "localhost", "[::1]"):
            self._json(
                {"ok": False, "error": "This portal only answers on localhost."}, 403
            )
            return False
        path = urllib.parse.urlparse(self.path).path
        origin_norm = _request_origin_norm(self.headers)
        site = (self.headers.get("Sec-Fetch-Site") or "").strip().lower()
        web_ok = _web_origin_allowed(origin_norm) and path.startswith(
            REMOTE_API_PREFIXES
        )
        # A file:// page (or another opaque-origin client) sends no Origin
        # header on plain GETs, only Sec-Fetch-Site: cross-site. Reads under
        # /api/* change nothing, so let those through like a direct address-bar
        # or curl call (both also send no Origin); writes stay gated below on
        # an explicit allowlist entry ('null' for file://), and /download/*
        # stays refused cross-site (previews and downloads take real work).
        file_ok = (
            not origin_norm
            and site == "cross-site"
            and self.command == "GET"
            and path.startswith("/api/")
        )
        if WS.refuse_cross_site_get(
            self.command,
            path,
            self.headers.get("Sec-Fetch-Site", ""),
            self.headers.get("Sec-Fetch-Mode", ""),
            (path in BRIDGE_PATHS and self._bridge_origin()) or web_ok or file_ok,
        ):
            self._json(
                {
                    "ok": False,
                    "error": "Requests from other websites are not accepted.",
                },
                403,
            )
            return False
        if self.command in ("POST", "PATCH"):
            origin = (self.headers.get("Origin") or "").strip().lower()
            site = (self.headers.get("Sec-Fetch-Site") or "").strip().lower()
            ok_origin = not origin or urllib.parse.urlparse(origin).netloc == host
            if (
                urllib.parse.urlparse(self.path).path in BRIDGE_PATHS
                and origin == DME_BRIDGE_ORIGIN.lower()
            ):
                return True  # decomp.me's own page, answering a job (see Bridge)
            if web_ok:
                return True  # an allowed static page (remote split)
            if site == "cross-site" or not ok_origin:
                self._json(
                    {
                        "ok": False,
                        "error": "Requests from other websites are not accepted.",
                    },
                    403,
                )
                return False
        return True

    def _bridge_origin(self) -> bool:
        try:
            origin = (self.headers.get("Origin") or "").strip().rstrip("/")
        except AttributeError:
            return False
        return origin.lower() == DME_BRIDGE_ORIGIN.lower()

    def do_OPTIONS(self):
        """CORS preflight, for decomp.me asking about the bridge and for allowed
        static pages asking about /api/* and /download/* (remote split). Chrome
        also asks before a public site may reach this computer (Private Network
        Access): say yes to those two only."""
        path = urllib.parse.urlparse(self.path).path
        if path in BRIDGE_PATHS and self._bridge_origin():
            self.send_response(204)
            self.send_header("Access-Control-Allow-Origin", DME_BRIDGE_ORIGIN)
            self.send_header("Access-Control-Allow-Methods", "GET, POST")
            self.send_header("Access-Control-Allow-Headers", "Content-Type")
            self.send_header("Access-Control-Allow-Private-Network", "true")
            self.send_header("Access-Control-Max-Age", "600")
            self.send_header("Vary", "Origin")
            self.send_header("Content-Length", "0")
            self.end_headers()
            return
        origin_norm = _request_origin_norm(self.headers)
        if path.startswith(REMOTE_API_PREFIXES) and _web_origin_allowed(origin_norm):
            raw = (self.headers.get("Origin") or "").strip()
            self.send_response(204)
            self.send_header("Access-Control-Allow-Origin", raw if raw else origin_norm)
            self.send_header(
                "Access-Control-Allow-Methods", "GET, POST, PATCH, OPTIONS"
            )
            self.send_header(
                "Access-Control-Allow-Headers",
                "Content-Type, Authorization, X-Request-ID",
            )
            self.send_header("Access-Control-Allow-Private-Network", "true")
            self.send_header("Access-Control-Max-Age", "600")
            self.send_header("Vary", "Origin")
            self.send_header("Content-Length", "0")
            self.end_headers()
            return
        self.send_response(403)
        self.send_header("Content-Length", "0")
        self.end_headers()
        return

    # ---------------------------------------------------------------- GET
    def do_GET(self):
        self._begin_request()
        try:
            self._get()
        except ER.QUIET:
            raise
        except (
            Exception
        ) as e:  # keep the server alive, say what happened, and offer a report
            import traceback

            traceback.print_exc()
            try:
                self._json(
                    {
                        "ok": False,
                        "error": f"Server error: {type(e).__name__}: {e}",
                        "report": error_report(
                            e, "GET " + urllib.parse.urlparse(self.path).path
                        ),
                    },
                    500,
                )
            except Exception:  # noqa: BLE001 - the answer had already started; the log has the report
                pass

    def _get(self):
        if not self._allowed():
            return
        expire_leases()
        u = urllib.parse.urlparse(self.path)
        qs = urllib.parse.parse_qs(u.query)
        q1 = lambda k, d="": (qs.get(k) or [d])[0]  # noqa: E731
        if u.path in ("/", "/index.html"):
            return self._send(200, INDEX_HTML.read_bytes(), "text/html; charset=utf-8")
        m = FONT_FILE.match(u.path)
        if m:
            f = FONTS_DIR / m.group(1)
            if not f.is_file():
                return self._send(404, b"", "text/plain")
            return self._send(
                200,
                f.read_bytes(),
                "text/css; charset=utf-8" if f.suffix == ".css" else "font/woff2",
            )
        if u.path in (
            "/favicon.ico",
            "/favicon.svg",
        ):  # browsers ask for it on their own
            icon = BASE_DIR / "docs" / "favicon.svg"
            if icon.exists():
                return self._send(200, icon.read_bytes(), "image/svg+xml")
            return self._send(204, b"", "image/svg+xml")
        if u.path in ("/download/functions", "/download/scripts", "/download/sources"):
            return self._download(u.path.rsplit("/", 1)[1], q1)
        if u.path == "/download/ai-handoff":
            data = HANDOFF_MD.read_bytes() if HANDOFF_MD.exists() else b"# AI handoff\n"
            return self._send(
                200,
                data,
                "text/markdown; charset=utf-8",
                {
                    "Content-Disposition": 'attachment; filename="SCARFACE_DECOMP_AI_HANDOFF.md"'
                },
            )
        if u.path == "/api/health":
            return self._json(
                {
                    "ok": True,
                    "compiler": compiler_version(),
                    "binaries": {k: bool(image_for(k)) for k in BINARIES},
                }
            )
        if u.path == "/api/setup":
            return self._json({"ok": True, "items": setup_checklist()})
        if u.path == "/api/state":
            # Served from the state cache (keyed by registry/tasks generations
            # plus file fingerprints): byte-identical to building it live.
            return self._send(200, _state_body(), "application/json; charset=utf-8")
        if u.path == "/api/source":
            name = q1("name")
            p = (RECON_DIR / name).resolve()
            if not name or RECON_DIR.resolve() not in p.parents or not p.is_file():
                return self._json({"ok": False, "error": "No such file."}, 404)
            return self._json(
                {
                    "ok": True,
                    "name": name,
                    "content": p.read_text(encoding="utf-8", errors="ignore"),
                }
            )
        if u.path == "/api/scripts":
            return self._json(script_list_payload())
        if u.path == "/api/script":
            res = script_detail(q1("path"))
            return self._json(res, 200 if res["ok"] else 404)
        if u.path == "/api/queue":
            try:
                page = max(1, int(q1("page", "1")))
                limit = max(10, min(200, int(q1("limit", "80"))))
            except ValueError:
                return self._json(
                    {"ok": False, "error": "page/limit must be numbers"}, 400
                )
            lane, tier, sort_by, q = (
                q1("lane", "ALL"),
                q1("tier", "ALL"),
                q1("sort", "DEFAULT"),
                q1("q").strip().lower(),
            )
            # The Workbench is the PC game's (game=pc); the other versions have a page of their own (game=other).
            game = q1("game", "all")

            def in_game(t: dict) -> bool:
                return game == "all" or (t["bin"] == "pc") == (game == "pc")

            _, tasks_snap, _ = snapshot_state(copy_registry=False)
            items = []
            if lane == "GOOD_FIRST":
                picks = {p["id"]: p["why"] for p in GOOD.rank(tasks_snap)}
                for t in tasks_snap:
                    if (
                        t["id"] in picks
                        and in_game(t)
                        and (tier == "ALL" or t.get("tier") == tier)
                        and queue_matches(t, q)
                    ):
                        items.append(dict(t, good_first=picks[t["id"]]))
                order = list(picks)
                items.sort(key=lambda x: order.index(x["id"]))
                n = now_ts()
                start = (page - 1) * limit
                return self._json(
                    {
                        "total": len(items),
                        "page": page,
                        "limit": limit,
                        "items": [
                            dict(queue_item(t, n), good_first=t["good_first"])
                            for t in items[start : start + limit]
                        ],
                    }
                )
            for t in tasks_snap:
                if not in_game(t):
                    continue
                st = t["status"]
                if lane in ("UNCLAIMED", "CLAIMED", "VERIFIED") and st != lane:
                    continue
                if lane == "PARTIAL" and not (
                    st == "PARTIAL"
                    or (t.get("best_matched_bytes", 0) > 0 and st != "VERIFIED")
                ):
                    continue
                if lane == "IN_GUIDE" and guide_note(t) is None:
                    continue
                if (
                    lane == "XB_TWIN_DONE"
                ):  # PC functions whose Xbox twin is matched: a head start
                    if t["bin"] != "pc" or st == "VERIFIED":
                        continue
                    xa = xb_pc_pairs()[1].get(t["fva_int"])
                    tw = TASK_BY_ID.get(f"xb_{xa:08X}") if xa is not None else None
                    if tw is None or tw["status"] != "VERIFIED":
                        continue
                if (
                    lane == "NEEDS_NAMES"
                ):  # matched, with names or types still to work out
                    e = (
                        REGISTRY["entries"].get(task_key(t))
                        if st == "VERIFIED"
                        else None
                    )
                    if (
                        not e
                        or not readable_grade(task_key(t), e.get("code", ""))["left"]
                    ):
                        continue
                if (
                    lane
                    not in (
                        "ALL",
                        "UNCLAIMED",
                        "CLAIMED",
                        "PARTIAL",
                        "VERIFIED",
                        "PROTO_IN_RETAIL",
                        "IN_GUIDE",
                        "NEEDS_NAMES",
                        "XB_TWIN_DONE",
                    )
                    and lane not in t["lane"]
                ):
                    continue
                if (
                    lane not in ("VERIFIED", "NEEDS_NAMES")
                    and st == "VERIFIED"
                    and sort_by != "VERIFIED_FIRST"
                ):
                    continue
                if tier != "ALL" and t.get("tier") != tier:
                    continue
                if not queue_matches(t, q):
                    continue
                if lane == "PROTO_IN_RETAIL":
                    if not t.get("in_retail"):
                        continue
                elif (
                    not q
                    and lane not in ("VERIFIED", "NEEDS_NAMES")
                    and not in_default_queue(t)
                    and not (PO.is_ps2(t["bin"]) and lane != "ALL")
                ):
                    continue
                items.append(t)
            if (
                lane == "NEEDS_NAMES" and sort_by == "DEFAULT"
            ):  # the nearest to finished first
                items.sort(
                    key=lambda x: (
                        readable_grade(
                            task_key(x),
                            REGISTRY["entries"][task_key(x)].get("code", ""),
                        )["left"],
                        -x["size"],
                    )
                )
            elif sort_by == "DEFAULT":
                # The PC game, the main target, first. Within each game: one function of each
                # look-alike group first, biggest group first (matching it also matches the rest).
                items.sort(
                    key=lambda x: (
                        x["bin"] != "pc",
                        -x.get("lookalikes", 0) if x.get("lookalike_rep") else 0,
                    )
                )
            elif sort_by == "SIZE_ASC":
                items.sort(key=lambda x: x["size"])
            elif sort_by == "SIZE_DESC":
                items.sort(key=lambda x: -x["size"])
            elif sort_by == "PARTIAL_FIRST":
                items.sort(key=lambda x: (-x.get("best_pct", 0.0), x["size"]))
            elif sort_by == "VERIFIED_FIRST":
                items.sort(key=lambda x: x["status"] != "VERIFIED")
            n = now_ts()
            start = (page - 1) * limit
            return self._json(
                {
                    "total": len(items),
                    "page": page,
                    "limit": limit,
                    "items": [queue_item(t, n) for t in items[start : start + limit]],
                }
            )
        if (
            u.path == "/api/errors"
        ):  # this session's error reports, newest first (nothing is sent anywhere)
            return self._json({"errors": [ER.public(r) for r in ER.recent()]})
        if u.path == "/api/decompme":
            with STATE_LOCK:
                t = TASK_BY_ID.get(q1("id"))
                if t and q1("fresh") == "1":
                    t["decompme_slug"] = ""
            if not t:
                return self._json({"ok": False, "error": "Function not found."}, 404)
            try:
                return self._json(decompme_prepare(t))
            except (ValueError, RuntimeError) as e:
                return self._json({"ok": False, "error": str(e)}, 400)
        if u.path == "/api/import-status":
            return self._json(
                dict(IMPORT_STATUS, failed=list(IMPORT_STATUS.get("failed", []))[:200])
            )
        if u.path == "/api/names-queue":
            # matched functions with names still to work out, the nearest to finished first (for the names batch)
            with STATE_LOCK:
                rows = []
                for t in ALL_TASKS:
                    e = (
                        REGISTRY["entries"].get(task_key(t))
                        if t["status"] == "VERIFIED"
                        else None
                    )
                    if (
                        not e
                        or e.get("source") != "portal"
                        or e.get("excerpt")
                        or PO.is_ps2(t["bin"])
                    ):
                        continue
                    left = readable_grade(task_key(t), e.get("code", ""))["left"]
                    if left:
                        rows.append((left, int(t["size"]), t["id"]))
                rows.sort()
                return self._json(
                    {"ok": True, "total": len(rows), "ids": [r[2] for r in rows[:500]]}
                )
        if u.path == "/api/easy-pass":
            with STATE_LOCK:
                return self._json(
                    dict(
                        easy_status(),
                        ok=True,
                        progress=progress(),
                        leaderboard=leaderboard(),
                    )
                )
        if u.path == "/api/lookalikes":
            with STATE_LOCK:
                t = TASK_BY_ID.get(q1("id"))
                if not t:
                    return self._json(
                        {"ok": False, "error": "Function not found."}, 404
                    )
                st = dict(
                    PORT_STATUS.get(
                        t["id"],
                        {
                            "running": False,
                            "total": 0,
                            "tried": 0,
                            "matched": 0,
                            "matched_ids": [],
                        },
                    )
                )
                others = LA.members(GROUPS, t)
                st.update(
                    ok=True,
                    lookalikes=len(others),
                    done=sum(1 for m in others if m["status"] == "VERIFIED"),
                    progress=progress(),
                    leaderboard=leaderboard(),
                )
            return self._json(st)
        if u.path == "/api/game-files":
            return self._json(dict(GAME_FILES.overview(), ok=True))
        if u.path == "/api/game-files/areas":
            out = GA.out_dir(GAME_FILES.bin_dir)
            found = BX.areas(out, GAME_FILES.index(), q1("version"))
            listed = {q1("version"): found}

            def shown(a: dict) -> dict:
                # this version's own files for it weren't copied: the version whose copy is shown instead
                v = BX.area_source(
                    out, GAME_FILES.index(), q1("version"), a["key"], listed
                )
                return dict(
                    a,
                    files=len(a["files"]),
                    **({"shown_from": GA.LABELS[v]} if v != q1("version") else {}),
                )

            return self._json(
                {
                    "ok": True,
                    "areas": [shown(a) for a in found],
                    "city_by_version": BX.city_counts(out, GAME_FILES.index()),
                    "city": dict(BLENDER.status),
                    "city_files": len(list(BLENDER.folder(q1("version")).glob("*.glb")))
                    if q1("version") in GA.LABELS
                    else 0,
                    "city_current": q1("version") in GA.LABELS
                    and BX.city_current(BLENDER.folder(q1("version"))),
                    "city_made": BX.city_made(BLENDER.folder(q1("version")))
                    if q1("version") in GA.LABELS
                    else None,
                }
            )
        if u.path == "/api/game-files/cutscenes":
            found = (
                BX.cutscenes(
                    GA.out_dir(GAME_FILES.bin_dir), GAME_FILES.index(), q1("version")
                )
                if q1("version") in GA.LABELS
                else []
            )
            return self._json({"ok": True, "cutscenes": found})
        if u.path == "/api/game-files/blender":
            return self._json(dict(BLENDER.status, ok=True))
        if u.path == "/api/game-files/textures":
            return self._json(
                dict(
                    TEXTURE_JOB.status,
                    ok=True,
                    made=(TEXTURE_JOB.folder() / "INDEX.txt").is_file(),
                )
            )
        if u.path == "/api/game-files/speed":
            ffmpeg = MOVIES.find_ffmpeg(GAME_FILES.bin_dir)
            card = MOVIES.graphics_card(ffmpeg)
            st = speed_settings()
            return self._json(
                {
                    "ok": True,
                    "use_cores": st["cores"],
                    "use_gpu": st["gpu"],
                    "xbox_look": st["xbox_look"],
                    "fps": st["fps"],
                    "city_hour": st["city_hour"],
                    "city_weather": st["city_weather"],
                    "cores": os.cpu_count() or 1,
                    "workers": BX.workers_wanted(True),
                    "ffmpeg": ffmpeg is not None,
                    "gpu": card[1] if card else "",
                }
            )
        if u.path == "/api/game-files/list":
            try:
                offset, limit = (
                    max(0, int(q1("offset", "0"))),
                    min(500, max(1, int(q1("limit", "200")))),
                )
            except ValueError:
                return self._json(
                    {"ok": False, "error": "offset/limit must be numbers"}, 400
                )
            res = GA.list_files(
                GAME_FILES.index(),
                q1("version"),
                q1("status"),
                q1("kind"),
                q1("q"),
                offset,
                limit,
            )
            return self._json(dict(res, ok=True))
        if u.path == "/api/dme-bridge/next":
            if not self._bridge_origin():
                return self._json(
                    {
                        "ok": False,
                        "error": "Only decomp.me's own page may ask for jobs.",
                    },
                    403,
                )
            return self._json({"ok": True, "job": BRIDGE.next()})
        if u.path == "/api/dme-bridge/status":
            return self._json(
                {
                    "ok": True,
                    "connected": BRIDGE.connected(),
                    "origin": DME_BRIDGE_ORIGIN,
                }
            )
        if u.path == "/api/game-files/blender-app":
            exe = BX.find_blender(GAME_FILES.bin_dir)
            return self._json(
                {"ok": True, "found": exe is not None, "path": str(exe) if exe else ""}
            )
        if u.path in (
            "/api/game-files/sound",
            "/api/game-files/pictures",
            "/api/game-files/picture",
            "/api/game-files/model",
            "/api/game-files/inspect",
            "/api/game-files/subtitles",
            "/api/game-files/movie",
            "/api/game-files/movie-status",
        ):
            return self.get_game_file_preview(u.path.rsplit("/", 1)[1], q1)
        if u.path == "/api/task":
            t_copy = snapshot_task(q1("id"))
            payload = (
                live_task(TASK_BY_ID.get(q1("id")) if t_copy else None)
                if t_copy
                else None
            )
            if not payload:
                return self._json({"ok": False, "error": "Function not found."}, 404)
            return self._json({"ok": True, "task": payload})
        if u.path == "/standards.json":
            return self._json(dict(MAPI.STANDARDS_DOC, ok=True))
        if u.path == "/api/v1/tools/packet":
            return self.machine_packet(q1("episode_id"))
        if u.path == "/api/v1/tools/diff_page":
            try:
                offset = int(q1("offset", "0"))
                limit = int(q1("limit", "80"))
            except ValueError:
                return self._json(
                    {"ok": False, "error": "offset/limit must be numbers"}, 400
                )
            return self.machine_diff_page(
                q1("blob_id"), offset, limit, q1("mode", "diff")
            )
        if u.path == "/api/v1/tools/next_task":
            return self.machine_next_task(q1("tier", "ALL"), q1("size_min", "0"))
        if u.path == "/api/v1/limits":
            # Public operational tuning (same visibility as /api/state):
            # batch_min is the minimum episodes to start a batch submit,
            # tunable without a restart via PATCH /api/admin/limits.
            store = tool_store()
            keys = (
                "verify_batch_max",
                "diff_page_max",
                "claim_ttl_max_minutes",
                "rate_verify_per_min",
                "standards_version",
                "batch_min",
                "verify_workers",
                "verify_queue_max",
            )
            defaults = {
                "verify_batch_max": "8",
                "diff_page_max": "200",
                "claim_ttl_max_minutes": "240",
                "rate_verify_per_min": "60",
                "standards_version": MAPI.STANDARDS_VERSION,
                "batch_min": "100",
                "verify_workers": "3",
                "verify_queue_max": "32",
            }
            limits = {k: store.get_limit(k, defaults[k]) for k in keys}
            return self._json(
                {
                    "ok": True,
                    "limits": limits,
                    "standards_version": limits["standards_version"],
                }
            )
        if u.path == "/api/claims":
            return self.shared_claims_list()
        if u.path == "/api/v1/events":
            return self.machine_events(q1)
        if u.path == "/api/job" or u.path.startswith("/api/job/"):
            job_id = u.path.rsplit("/", 1)[-1]
            return self.machine_job_status(job_id, q1)
        self._json({"ok": False, "error": "Not found."}, 404)

    # --------------------------------------------------------------- POST
    def do_POST(self):
        self._begin_request()
        if not self._allowed():
            return
        expire_leases()
        body = self._body()
        if body is None:
            return
        path = urllib.parse.urlparse(self.path).path
        route = {
            "/api/login": self.post_login,
            "/api/token": self.post_token,
            "/api/client-log": self.post_client_log,
            "/api/claim": self.post_claim,
            "/api/cancel": self.post_cancel,
            "/api/verify": self.post_verify,
            "/api/fast-synthesize": self.post_synth,
            "/api/ai-proxy": self.post_ai,
            "/api/git-sync": self.post_git,
            "/api/upload-script": self.post_upload,
            "/api/submit": self.post_submit,
            "/api/import-submission": self.post_import,
            "/api/decompme": self.post_decompme,
            "/api/easy-pass": self.post_easy_pass,
            "/api/ps2-easy-pass": self.post_ps2_easy_pass,
            "/api/ps2-probe": self.post_ps2_probe,
            "/api/name": self.post_name,
            "/api/game-files/start": self.post_game_files_start,
            "/api/game-files/stop": self.post_game_files_stop,
            "/api/game-files/blender": self.post_game_files_blender,
            "/api/game-files/blender-stop": self.post_game_files_blender_stop,
            "/api/game-files/open-in-blender": self.post_game_files_open_in_blender,
            "/api/game-files/blender-path": self.post_game_files_blender_path,
            "/api/game-files/movie": self.post_game_files_movie,
            "/api/game-files/textures": self.post_game_files_textures,
            "/api/game-files/speed": self.post_game_files_speed,
            "/api/game-files/textures-stop": self.post_game_files_textures_stop,
            "/api/game-files/ffmpeg-path": self.post_game_files_ffmpeg_path,
            "/api/game-files/ffmpeg-install": self.post_game_files_ffmpeg_install,
            "/api/game-files/open": self.post_game_files_open,
            "/api/dme-bridge/run": self.post_bridge_run,
            "/api/dme-bridge/result": self.post_bridge_result,
            "/api/describe": self.post_describe,
            "/api/client-error": self.post_client_error,
            "/api/claims/claim": self.post_shared_claim,
            "/api/claims/release": self.post_shared_release,
            "/api/v1/tools/claim": self.post_tools_claim,
            "/api/v1/tools/verify": self.post_tools_verify,
            "/api/v1/tools/verify_batch": self.post_tools_verify_batch,
            "/api/v1/tools/giveup": self.post_tools_giveup,
            "/api/v1/tools/describe": self.post_tools_describe,
            "/api/v1/tools/submit": self.post_tools_submit,
            "/api/admin/reverify-open-prs": self.post_admin_reverify,
        }.get(path)
        if not route:
            return self._json({"ok": False, "error": "Not found."}, 404)
        # a match sent as one of a batch (submit_matches.py): its generated files may follow a moment later
        _BATCH.on = isinstance(body, dict) and body.get("batch") is True
        try:
            route(body)
        except (
            Exception
        ) as e:  # keep the server alive, say what happened, and offer a report
            log.exception("POST %s failed", path)
            self._json(
                {
                    "ok": False,
                    "error": f"Server error: {type(e).__name__}: {e}",
                    "report": error_report(e, "POST " + path),
                },
                500,
            )

    def do_PATCH(self):
        self._begin_request()
        if not self._allowed():
            return
        body = self._body()
        if body is None:
            return
        path = urllib.parse.urlparse(self.path).path
        if path.startswith("/api/admin/tiers/"):
            u = self._machine_user(need="admin")
            if not u:
                return
            name = path.rsplit("/", 1)[-1]
            store = tool_store()
            cur = store.get_tier(name)
            if not cur:
                return self._json({"ok": False, "error": "No such tier."}, 404)
            upd = {}
            for k in ("lease_minutes", "label", "est_label", "min_bytes", "max_bytes"):
                if k in body:
                    upd[k] = body[k]
            if "lease_minutes" in upd:
                try:
                    upd["lease_minutes"] = max(1, min(int(upd["lease_minutes"]), 1440))
                except ValueError:
                    return self._json(
                        {"ok": False, "error": "lease_minutes must be a number."}, 400
                    )
            if not upd:
                return self._json({"ok": False, "error": "Nothing to update."}, 400)

            def _do(conn):
                sets = ", ".join(f"{k}=?" for k in upd)
                conn.execute(
                    f"UPDATE tiers SET {sets} WHERE name=?",
                    (*[upd[k] for k in upd], name),
                )

            try:
                store.write(_do)
            except Exception as e:  # noqa: BLE001
                return self._json({"ok": False, "error": str(e)}, 500)
            return self._json({"ok": True, "tier": {**cur, **upd}})
        if path == "/api/admin/limits":
            u = self._machine_user(need="admin")
            if not u:
                return
            store = tool_store()
            allowed = {
                "verify_batch_max",
                "diff_page_max",
                "claim_ttl_max_minutes",
                "rate_verify_per_min",
                "standards_version",
                "batch_min",
                "verify_workers",
                "verify_queue_max",
            }
            upd = {k: str(v) for k, v in body.items() if k in allowed}
            if not upd:
                return self._json({"ok": False, "error": "Nothing to update."}, 400)
            if "verify_batch_max" in upd:
                try:
                    if not 1 <= int(upd["verify_batch_max"]) <= 8:
                        raise ValueError
                except ValueError:
                    return self._json(
                        {"ok": False, "error": "verify_batch_max is 1..8."}, 400
                    )
            if "batch_min" in upd:
                try:
                    if not 1 <= int(upd["batch_min"]) <= 100000:
                        raise ValueError
                    upd["batch_min"] = str(int(upd["batch_min"]))
                except ValueError:
                    return self._json(
                        {"ok": False, "error": "batch_min is 1..100000."}, 400
                    )
            if "verify_workers" in upd:
                try:
                    if not 1 <= int(upd["verify_workers"]) <= 8:
                        raise ValueError
                    upd["verify_workers"] = str(int(upd["verify_workers"]))
                except ValueError:
                    return self._json(
                        {"ok": False, "error": "verify_workers is 1..8."}, 400
                    )
            if "verify_queue_max" in upd:
                try:
                    if not 1 <= int(upd["verify_queue_max"]) <= 1000:
                        raise ValueError
                    upd["verify_queue_max"] = str(int(upd["verify_queue_max"]))
                except ValueError:
                    return self._json(
                        {"ok": False, "error": "verify_queue_max is 1..1000."}, 400
                    )

            def _do2(conn):
                for k, v in upd.items():
                    conn.execute(
                        "INSERT OR REPLACE INTO server_limits(key,value) VALUES(?,?)",
                        (k, v),
                    )

            try:
                store.write(_do2)
            except Exception as e:  # noqa: BLE001
                return self._json({"ok": False, "error": str(e)}, 500)
            _note_limits_changed()
            if "standards_version" in upd:
                store.emit_event(
                    "standards_updated", {"version": upd["standards_version"]}
                )
            return self._json({"ok": True, "limits": upd})
        return self._json({"ok": False, "error": "Not found."}, 404)

    def _auth(self, body) -> Optional[str]:
        """Who is calling: a Bearer key or a handle+PIN (old clients).

        A valid Authorization: Bearer sfd_... decides alone: the actor is the
        token's owner from the store (SHA-256, expiry/revocation handled
        there), never the body's "user". A body handle that names someone
        else is refused outright, so a mixed request cannot misattribute
        the claim, verify, submit or audit row. A PIN sent alongside a valid
        key is ignored, not checked. A present but unknown token fails
        closed (401) without consulting the PIN, so a bad key cannot
        silently downgrade to another credential.
        No token material reaches the logs (portal_log redacts Bearer
        values either way). Only the handle is returned: the store role is
        never consulted here, so a key cannot raise a role or grant admin;
        maintainer-only routes keep their handle allowlist check.
        Without a Bearer header the PIN flow below is unchanged.
        """
        try:
            authz = self.headers.get("Authorization", "")
        except AttributeError:
            authz = ""
        token = MAPI.bearer_token(authz or "")
        if token:
            try:
                u = tool_store().get_user_by_token(STORE.sha256_hex(token.encode()))
            except Exception:  # noqa: BLE001 - a broken store must not break PIN sign-in
                log.exception("bearer lookup failed, trying PIN")
                u = None
                token_broken = True
            else:
                token_broken = False
            if not token_broken:
                if not u:
                    log.warning("bearer auth failed: bad token")
                    self._json({"ok": False, "error": "Bad token."}, 401)
                    return None
                handle = str(u.get("handle") or "")
                claimed = (
                    str((body.get("user") or "")).strip()
                    if isinstance(body, dict)
                    else ""
                )
                if claimed and claimed.lower() != handle.lower():
                    log.warning(
                        "bearer auth refused: body handle %r != token owner",
                        claimed,
                        extra={"user": handle[:64]},
                    )
                    self._json(
                        {
                            "ok": False,
                            "error": "Handle does not match the Bearer token.",
                        },
                        403,
                    )
                    return None
                return handle
        ok, msg = authenticate(body.get("user", ""), body.get("pin", ""))
        if not ok:
            log.warning(
                "auth failed for handle %r: %s",
                body.get("user", ""),
                msg,
                extra={"user": str(body.get("user", ""))},
            )
            self._json({"ok": False, "error": msg}, 403)
            return None
        return body["user"].strip()

    # -- machine API (additive, Bearer SHA-256, never touches PIN flow) --
    def _machine_user(self, need: str = "contributor"):
        store = tool_store()
        token = MAPI.bearer_token(self.headers.get("Authorization", ""))
        if not token:
            log.warning("machine auth failed: missing Bearer token")
            self._json({"ok": False, "error": "Missing Bearer token."}, 401)
            return None
        u = store.get_user_by_token(STORE.sha256_hex(token.encode()))
        if not u:
            log.warning("machine auth failed: bad token")
            self._json({"ok": False, "error": "Bad token."}, 401)
            return None
        order = {"contributor": 0, "verifier": 1, "maintainer": 2, "admin": 3}
        if order.get(str(u.get("role", "contributor")), 0) < order.get(need, 0):
            log.warning(
                "machine auth failed for %s: need role %s",
                u.get("handle"),
                need,
                extra={"user": str(u.get("handle", ""))},
            )
            self._json({"ok": False, "error": "Need role " + need + "."}, 403)
            return None
        return u

    def _machine_task(self, fn_id: str):
        return _machine_task_snapshot(fn_id)

    def machine_packet(self, episode_id: str):
        u = self._machine_user()
        if not u:
            return
        store = tool_store()
        ep = store.conn.execute(
            "SELECT fn_id,status,lease_expires_at,user_id FROM episodes WHERE episode_id=?",
            (episode_id or "",),
        ).fetchone()
        if not ep:
            return self._json({"ok": False, "error": "No such episode."}, 404)
        if int(ep[2]) < MAPI.now_ts() or ep[1] != "open":
            return self._json({"ok": False, "error": "Episode expired."}, 410)
        if int(ep[3]) != int(u["id"]) and u["role"] not in (
            "admin",
            "maintainer",
            "verifier",
        ):
            return self._json({"ok": False, "error": "Not your episode."}, 403)
        t = self._machine_task(str(ep[0]))
        if not t:
            return self._json({"ok": False, "error": "Function not found."}, 404)

        def _touch(conn):
            conn.execute(
                "UPDATE episodes SET heartbeat_at=? WHERE episode_id=?",
                (MAPI.now_ts(), episode_id),
            )

        try:
            store.write(_touch)
        except Exception:  # noqa: BLE001
            pass
        tb = target_bytes(TASK_BY_ID.get(t["id"]) or t)
        try:
            asm_lines = disassemble(tb) if tb else ["(binary not present in binaries/)"]
        except Exception:  # noqa: BLE001
            asm_lines = ["(binary not present in binaries/)"]
        try:
            payload = live_task(TASK_BY_ID.get(t["id"]) or t)
            starter = payload.get("starter_cpp", "")
            hints = (
                payload.get("starter_from", "") or payload.get("starter_kind", "") or ""
            )
        except Exception:  # noqa: BLE001
            starter, hints = "", ""
        try:
            std_v = store.get_limit("standards_version", MAPI.STANDARDS_VERSION)
        except Exception:  # noqa: BLE001
            std_v = MAPI.STANDARDS_VERSION
        return self._json(
            {
                "ok": True,
                "fn_id": str(ep[0]),
                "target_asm": asm_lines,
                "flags": t.get("flags", ""),
                "hints": hints,
                "near_miss_starter": starter,
                "standards_version": std_v,
            }
        )

    def machine_diff_page(self, blob_id: str, offset: int, limit: int, mode: str):
        u = self._machine_user()
        if not u:
            return
        store = tool_store()
        try:
            max_n = int(store.get_limit("diff_page_max", "200"))
        except Exception:  # noqa: BLE001
            max_n = 200
        limit = max(1, min(int(limit or 80), max_n))
        offset = max(0, int(offset or 0))
        mode = (mode or "diff").lower()
        if mode not in ("asm", "diff"):
            return self._json({"ok": False, "error": "mode is asm|diff."}, 400)
        row = store.conn.execute(
            "SELECT cpp_text FROM blobs WHERE blob_id=?", (blob_id or "",)
        ).fetchone()
        if not row:
            return self._json({"ok": False, "error": "No such blob."}, 404)
        if mode == "diff":
            att = store.conn.execute(
                "SELECT diff_head FROM attempts WHERE blob_id=? ORDER BY created_at DESC LIMIT 1",
                (blob_id or "",),
            ).fetchone()
            lines = (
                str((att[0] if att else "") or "").splitlines()
                or str(row[0]).splitlines()
            )
        else:
            att = store.conn.execute(
                "SELECT episode_id FROM attempts WHERE blob_id=? ORDER BY created_at DESC LIMIT 1",
                (blob_id or "",),
            ).fetchone()
            lines = str(row[0]).splitlines()
            if att:
                ep = store.conn.execute(
                    "SELECT fn_id FROM episodes WHERE episode_id=?", (att[0],)
                ).fetchone()
                if ep:
                    t = self._machine_task(str(ep[0]))
                    if t:
                        tb = target_bytes(TASK_BY_ID.get(t["id"]) or t)
                        try:
                            lines = disassemble(tb) if tb else lines
                        except Exception:  # noqa: BLE001
                            pass
        page, nxt = MAPI.paginate_lines(lines, offset, limit)
        return self._json({"ok": True, "lines": page, "next_offset": nxt})

    def machine_next_task(self, tier: str, size_min: str):
        u = self._machine_user()
        if not u:
            return
        try:
            size_min_v = max(0, int(size_min or 0))
        except ValueError:
            return self._json({"ok": False, "error": "size_min must be a number."}, 400)
        store = tool_store()
        _, tasks_snap, _ = snapshot_state(copy_registry=False)
        claimed = set()
        try:
            for r in store.conn.execute("SELECT fn_id FROM claims").fetchall():
                claimed.add(str(r[0]))
            for r in store.conn.execute(
                "SELECT fn_id FROM episodes WHERE status='open' AND lease_expires_at>?",
                (MAPI.now_ts(),),
            ).fetchall():
                claimed.add(str(r[0]))
        except Exception:  # noqa: BLE001
            pass
        cands = []
        for t in tasks_snap:
            if t.get("status") == "VERIFIED":
                continue
            if t.get("status") == "CLAIMED" and t.get("claim_expires_at", 0) > now_ts():
                continue
            key = f"{t.get('bin')}:0x{int(t.get('fva_int', 0)):08X}"
            if key in claimed:
                continue
            if tier not in ("ALL", "", None) and t.get("tier") != tier:
                continue
            if int(t.get("size", 0)) < size_min_v:
                continue
            if not in_default_queue(t):
                continue
            cands.append(t)
        cands.sort(
            key=lambda t: (
                int(t.get("size", 0)),
                t.get("bin", ""),
                int(t.get("fva_int", 0)),
            )
        )
        if not cands:
            return self._json({"ok": True, "fn_id": None})
        t = cands[0]
        return self._json(
            {"ok": True, "fn_id": f"{t.get('bin')}:0x{int(t.get('fva_int', 0)):08X}"}
        )

    def _sse_replay(self, store, since_id: int) -> List[str]:
        """Stored events after since_id as SSE frames (the resume path)."""
        return [
            MAPI.sse_frame(e["id"], e["type"], e["data"])
            for e in store.recent_events(since_id)
        ]

    def machine_job_status(self, job_id: str, q1) -> None:
        """GET /api/job/<id>: one async verify (both POST /api/verify and POST
        /api/v1/tools/verify name it in status_url). queued/running answers
        carry a queue position; done answers carry the verify result plus the
        diff head, with the full diff paged by ?offset=&limit=."""
        store = tool_store()
        row = _verify_job_row(store, job_id or "")
        if not row:
            return self._json({"ok": False, "error": "No such job."}, 404)
        kind, status = str(row[0]), str(row[2])
        base = {
            "ok": True,
            "job_id": job_id,
            "kind": kind or "tools",
            "status": status,
            "status_url": f"/api/job/{job_id}",
        }
        if status != "done":
            with _VERIFY_LOCK:
                ids = [j for j, _ in _VERIFY_PENDING]
            base["position"] = ids.index(job_id) if job_id in ids else 0
            return self._json(base)
        try:
            result = json.loads(str(row[3] or "{}"))
            if not isinstance(result, dict):
                raise ValueError("bad job result")
        except ValueError:
            return self._json({"ok": False, "error": "Bad job result."}, 500)
        try:
            offset = max(0, int(q1("offset", "0")))
            limit = max(1, min(int(q1("limit", "80")), 200))
        except ValueError:
            return self._json(
                {"ok": False, "error": "offset/limit must be numbers."}, 400
            )
        lines = _job_diff_lines(result)
        nxt = offset + limit
        base.update(
            result=result,
            diff_head="\n".join(lines[:40]),
            diff_truncated=len(lines) > 40,
            diff_lines=lines[offset : offset + limit],
            next_offset=nxt if nxt < len(lines) else -1,
        )
        return self._json(base)

    def machine_events(self, q1, _max_heartbeats=None):
        """GET /api/v1/events: Server-Sent Events with Last-Event-ID resume.

        Events: claim_lease_warning / episode_superseded / submission_state /
        standards_updated (the last 500 are kept in the events table). A
        ': heartbeat' comment goes out every 15 s so the stream stays open.
        """
        u = self._machine_user()
        if not u:
            return
        store = tool_store()
        since = MAPI.parse_last_event_id(
            self.headers.get("Last-Event-ID"), q1("last_event_id", "")
        )
        frames = self._sse_replay(store, since)
        self.send_response(200)
        for k, v in MAPI.sse_headers().items():
            self.send_header(k, v)
        self.send_header(
            "X-Request-ID", getattr(self, "_rid", "") or PLOG.get_request_id()
        )
        try:
            self.end_headers()
        except ConnectionError:
            self.close_connection = True
            return
        flush = getattr(self.wfile, "flush", None)

        def _push(chunk: str) -> bool:
            try:
                self.wfile.write(chunk.encode("utf-8"))
                if flush:
                    flush()
                return True
            except (ConnectionError, BrokenPipeError, OSError):
                return False

        for f in frames:
            if not _push(f):
                self.close_connection = True
                return
        n = 0
        while _max_heartbeats is None or n < _max_heartbeats:
            time.sleep(MAPI.SSE_HEARTBEAT_SEC)
            n += 1
            if not _push(MAPI.sse_heartbeat()):
                break
        self.close_connection = True

    def post_name(self, body):
        """A name for a function, with what shows it: kept in reports/names.json under the contributor's handle."""
        user = self._auth(body)
        if not user:
            return
        with STATE_LOCK:
            t = TASK_BY_ID.get(str(body.get("id") or ""))
            if not t:
                return self._json({"ok": False, "error": "Function not found."}, 404)
            err = add_name(t, body.get("name"), body.get("why"), user)
            if err:
                return self._json({"ok": False, "error": err}, 400)
            append_audit(
                {
                    "time": stamp(),
                    "user": user,
                    "action": "NAMED",
                    "symbol": str(body.get("name"))[:120],
                    "va": t["va"],
                    "bytes": t["symbol"],
                }
            )
            if t["status"] == "VERIFIED":
                save_registry()  # the counts of finished functions follow the names
            return self._json(
                {"ok": True, "task": live_task(t), "pending": pending_count()}
            )

    def post_easy_pass(self, body):
        """Start (or stop) trying the portal's own starter code on every open function, for this contributor."""
        user = self._auth(body)
        if not user:
            return
        if body.get("stop"):
            if EASY["running"]:
                EASY["stop"] = True
            return self._json(dict(easy_status(), ok=True))
        return self._json(start_easy_pass(user))

    def post_ps2_probe(self, body):
        """Compile one PS2 function's C++ with other builds of the compiler or other optimisation flags and say
        how close each gets. Nothing is recorded: this is for finding out how the game, or a part of it, was
        built (portal/scripts/ps2_flag_probe.py)."""
        user = self._auth(body)
        if not user:
            return
        with STATE_LOCK:
            t = TASK_BY_ID.get(body.get("id"))
        if not t or not PO.is_ps2(t["bin"]):
            return self._json(
                {"ok": False, "error": "Not a PS2 function the portal knows."}, 404
            )
        code = body.get("cpp_code")
        tries = body.get("tries")
        if (
            not isinstance(code, str)
            or not code.strip()
            or not isinstance(tries, list)
            or not 0 < len(tries) <= PS2_PROBE_MAX
        ):
            return self._json(
                {
                    "ok": False,
                    "error": f"Send cpp_code and 1 to {PS2_PROBE_MAX} tries.",
                },
                400,
            )
        for x in tries:
            if (
                not isinstance(x, dict)
                or x.get("compiler", PV.COMPILER) not in PV.BUILDS
                or not PV.probe_flags_ok(x.get("flags", PV.FLAGS))
            ):
                return self._json(
                    {
                        "ok": False,
                        "error": "A try names a compiler decomp.me doesn't have for the PS2, or a "
                        "flag that isn't an optimisation setting.",
                    },
                    400,
                )
        state = read_json(PS2_EASY_JSON, {}) if PS2_EASY_JSON.exists() else {}
        rows = []
        for x in tries:
            compiler, flags = x.get("compiler", PV.COMPILER), x.get("flags", PV.FLAGS)
            real = (
                _ps2_key(
                    *DME._inline_project_includes(code, [INCLUDE_DIR]), flags, compiler
                )
                not in PS2_OBJECTS
            )
            res = run_verify_ps2(
                t,
                code,
                through=state.get("slug", "") or t.get("decompme_slug", ""),
                flags=flags,
                compiler=compiler,
            )
            if res.get("compiler_unavailable"):
                return self._json(
                    {
                        "ok": False,
                        "not_connected": True,
                        "rows": rows,
                        "error": "Your decomp.me tab isn't connected (docs/PS2.md has the steps).",
                    }
                )
            rows.append(
                {
                    "compiler": compiler,
                    "flags": flags,
                    "compiled": bool(res.get("ok")),
                    "exact": bool(res.get("ok") and res.get("bytes_exact")),
                    "verified": bool(
                        res.get("ok")
                        and res.get("verified")
                        and not res.get("reloc_unverified")
                    ),
                    "matched_bytes": res.get("matched_bytes", 0),
                    "total_bytes": res.get("total_bytes", int(t["size"])),
                    "compiled_size": res.get("compiled_size", 0),
                    "compiled_hex": res.get("compiled_hex", ""),
                    "error": (res.get("compiler_error") or "")[:300],
                }
            )
            if real:
                time.sleep(PS2_EASY_PAUSE)
        self._json({"ok": True, "id": t["id"], "rows": rows})

    def post_ps2_easy_pass(self, body):
        """Start, stop or ask about the PS2 easy pass (the portal's own starter code, through decomp.me)."""
        user = self._auth(body)
        if not user:
            return
        if body.get("status"):
            return self._json(dict(ps2_easy_status(), ok=True))
        if body.get("stop"):
            if PS2EASY["running"]:
                PS2EASY["stop"] = True
            return self._json(dict(ps2_easy_status(), ok=True))
        return self._json(start_ps2_easy_pass(user))

    def post_login(self, body):
        limited = _auth_rate_limited(self)
        if limited:
            return self._json({"ok": False, "error": limited}, 429)
        user = str(body.get("user", ""))
        ok, msg = authenticate(
            user, body.get("pin", ""), confirm_new=bool(body.get("confirm_new"))
        )
        if not ok and msg.startswith("Nobody is called"):
            # a likely typo: the page and submit_matches.py ask "did you mean ...?" and try again
            return self._json(
                {
                    "ok": False,
                    "error": msg,
                    "similar": similar_contributor(user.strip()),
                },
                403,
            )
        if ok:
            log.info(
                "login ok: %s",
                user,
                extra={"user": user},
            )
        else:
            log.warning("login failed for handle %r: %s", user, msg)
        self._json(
            {"ok": ok, "message": msg} if ok else {"ok": False, "error": msg},
            200 if ok else 403,
        )

    def post_token(self, body):
        """Mint a Bearer token after a PIN check (the page's Get-key button).

        The raw key is returned once; only its SHA-256 is stored, so it can
        never be shown again. Brute force is stopped by the same per-handle
        miss counter as /api/login (authenticate records every miss, eight
        strikes lock the handle for ten minutes). role=None: making a key
        never changes the handle's role. The log carries only the key
        prefix, never the key.
        """
        limited = _auth_rate_limited(self)
        if limited:
            return self._json({"ok": False, "error": limited}, 429)
        user = (body.get("user", "") or "").strip()
        ok, msg = authenticate(user, body.get("pin", ""), allow_register=False)
        if not ok:
            log.warning(
                "token refused for handle %r: %s",
                user,
                msg,
                extra={"user": user[:64]},
            )
            return self._json({"ok": False, "error": msg}, 403)
        auth = read_json(AUTH_JSON, {})
        user = next((k for k in auth if k.lower() == user.lower()), user)
        store = tool_store()
        try:
            raw, expires_at = store.write(
                lambda conn: STORE.mint_bearer_token_in(
                    conn, user, role=None, days=90, label="portal page"
                )
            )
        except Exception:  # noqa: BLE001 - a mint that fails must say so
            log.exception("token mint failed for %s", user, extra={"user": user[:64]})
            return self._json({"ok": False, "error": "Could not make a key."}, 500)
        log.info(
            "token issued for %s: %s...",
            user,
            raw[:8],
            extra={"user": user[:64]},
        )
        try:
            # Every issued key leaves one audit row (who/when/label only:
            # the key itself is never stored nor logged anywhere).
            store.write(
                lambda conn: conn.execute(
                    "INSERT INTO audit(ts,user,action,detail) VALUES(?,?,?,?)",
                    (MAPI.now_ts(), user, "mint_token", "portal page"),
                )
            )
        except Exception:  # noqa: BLE001 - audit never breaks the mint
            pass
        return self._json({"ok": True, "token": raw, "expires_at": expires_at})

    def post_client_log(self, body):
        """The page's own error log (its Download error log button /api/client-log).

        Localhost only: the page sends this from the same browser that shows
        it, so the server log (portal/private/portal.log) and the client's
        report meet in one place. Same-origin POSTs only — _allowed() already
        refused cross-site ones; belt and braces, a non-localhost server
        refuses too. No sign-in: an error report must work exactly when
        signing in does not. Entries are capped and go through the log
        formatter, so secrets (PINs, tokens) are redacted like any server
        line and each keeps the request_id the client saw."""
        if not _local_page_ok():
            return self._json(
                {"ok": False, "error": "Client logs are only taken on localhost."},
                403,
            )
        entries = body.get("entries")
        if not isinstance(entries, list) or not entries:
            return self._json({"ok": False, "error": "Send {entries: [...]}."}, 400)
        if len(entries) > 100:
            return self._json(
                {"ok": False, "error": "Too many entries (max 100)."}, 413
            )
        kept = []
        for e in entries[:100]:
            if not isinstance(e, dict):
                continue
            kept.append(
                {
                    k: str(e.get(k, ""))[:2000]
                    for k in ("time", "kind", "message", "url", "request_id")
                    if k in e
                }
            )
        log.warning(
            "client-log %d entries: %s",
            len(kept),
            kept,
            extra={"user": str(body.get("user", ""))[:64]},
        )
        self._json({"ok": True, "kept": len(kept)})

    def post_claim(self, body):
        user = self._auth(body)
        if not user:
            return
        # claims-region: precheck against the shared store BEFORE the local
        # lock (never inside STATE_LOCK). A live foreign row refuses with
        # 409 + elsewhere:true; an unreachable store never refuses the claim
        # (offline-n/a: everything is local, there is no down to survive).
        try:
            foreign = _shared_live_row(str(body.get("id") or ""))
        except Exception:  # noqa: BLE001
            foreign = None
        if foreign and str(foreign.get("name") or "").lower() != user.lower():
            log.info(
                "claim 409 elsewhere: %s held by %s (shared), asked by %s",
                body.get("id"),
                foreign.get("name"),
                user,
                extra={"user": user, "fn_id": str(body.get("id"))},
            )
            with STATE_LOCK:
                t = TASK_BY_ID.get(body.get("id"))
                task = live_task(t) if t else None
            return self._json(
                {
                    "ok": False,
                    "error": f"Claimed by {foreign['name']}{ELSEWHERE_SUFFIX}.",
                    "elsewhere": True,
                    "claimed_by": str(foreign.get("name") or ""),
                    "task": task,
                },
                409,
            )
        with STATE_LOCK:
            t = TASK_BY_ID.get(body.get("id"))
            if not t:
                return self._json({"ok": False, "error": "Function not found."}, 404)
            if t["status"] == "VERIFIED":
                return self._json(
                    {"ok": False, "error": "Already verified.", "task": live_task(t)}
                )
            if (
                t["status"] == "CLAIMED"
                and t.get("claimed_by") != user
                and now_ts() < t.get("claim_expires_at", 0)
            ):
                log.info(
                    "claim 409: %s held by %s, asked by %s",
                    t["id"],
                    t.get("claimed_by"),
                    user,
                    extra={"user": user, "fn_id": t["id"]},
                )
                return self._json(
                    {
                        "ok": False,
                        "error": f"Claimed by {t['claimed_by']}.",
                        "task": live_task(t),
                    }
                )
            t["status"] = "CLAIMED"
            t["claimed_by"] = user
            t["claim_expires_at"] = now_ts() + int(t.get("lease_minutes", 30)) * 60
            save_overlay(t)
            log.info(
                "claim: %s by %s", t["id"], user, extra={"user": user, "fn_id": t["id"]}
            )
            task = live_task(t)
            lease_sec = int(t.get("lease_minutes", 30)) * 60
            tid = t["id"]
        # claims-region: publish our hold for the other agents (outside the
        # lock, best effort - a failed publish never fails the claim).
        _shared_publish(tid, user, _shared_secret_for_portal_user(user), lease_sec)
        return self._json({"ok": True, "task": task})

    def post_cancel(self, body):
        user = self._auth(body)
        if not user:
            return
        with STATE_LOCK:
            t = TASK_BY_ID.get(body.get("id"))
            if not t:
                return self._json({"ok": False, "error": "Function not found."}, 404)
            if t["status"] != "CLAIMED" or t.get("claimed_by") != user:
                return self._json(
                    {
                        "ok": False,
                        "error": "You do not hold the claim on this function.",
                    },
                    403,
                )
        code = (body.get("cpp_code") or "").strip()
        res = run_verify(t, code) if code else {"ok": False}
        with STATE_LOCK:
            if t.get("claimed_by") != user:  # claim changed while we compiled
                log.info(
                    "cancel 409: claim on %s expired while saving (%s)",
                    t["id"],
                    user,
                    extra={"user": user, "fn_id": t["id"]},
                )
                return self._json(
                    {"ok": False, "error": "Your claim expired while saving."}, 409
                )
            if res.get("ok") and res["matched_bytes"] > t.get("best_matched_bytes", 0):
                t.update(
                    best_matched_bytes=res["matched_bytes"],
                    best_pct=res["match_percent"],
                    best_by=user,
                    best_cpp=code,
                    best_diff_details=res["diff_details"],
                )
                with open(PARTIAL_CPP, "a", encoding="utf-8") as f:
                    f.write(
                        "// ============================================================================\n"
                        f"// [PARTIAL {res['matched_bytes']}/{res['total_bytes']} B] {t['symbol']} ({t['va']}) | {user} at {stamp()}\n"
                        "// ============================================================================\n"
                        f"{code}\n\n"
                    )
            t["claimed_by"] = ""
            t["claim_expires_at"] = 0
            t["status"] = (
                "PARTIAL" if t.get("best_matched_bytes", 0) > 0 else "UNCLAIMED"
            )
            save_overlay(t)
            if t["status"] == "PARTIAL":
                append_audit(
                    {
                        "time": stamp(),
                        "user": user,
                        "action": "PARTIAL",
                        "symbol": t["symbol"],
                        "va": t["va"],
                        "bytes": f"{t['best_matched_bytes']}/{t['size']} B",
                    }
                )
            task = live_task(t)
            tid = t["id"]
        # claims-region: release our shared hold (privileged - the local
        # claim is gone either way; outside the lock, best effort).
        _shared_release(tid, user, privileged=True)
        return self._json({"ok": True, "task": task})

    # -- shared claims routes (claims-region 2/3) --
    # POST /api/claims/claim, POST /api/claims/release, GET /api/claims.
    # Bearer auth like the machine API; the Flask app inherits all three
    # through its catch-all (delegation - no Flask-side code needed).
    def _shared_lease_cap(self, store) -> int:
        try:
            return max(
                1, min(int(store.get_limit("claim_ttl_max_minutes", "240")), 1440)
            )
        except ValueError:
            return 240

    def post_shared_claim(self, body):
        u = self._machine_user()
        if not u:
            return
        store = tool_store()
        err = MAPI.check_rate(
            store,
            f"shared_claim:{u['handle']}",
            int(store.get_limit("rate_verify_per_min", "60") or 60),
        )
        if err:
            return self._json({"ok": False, "error": err}, 429)
        raw_id = str(body.get("id", "") or body.get("fn_id", "") or "")
        t = _shared_resolve_task(raw_id)
        if not t:
            return self._json({"ok": False, "error": "Function not found."}, 404)
        tid = t["id"]
        if t.get("status") == "VERIFIED":
            return self._json({"ok": False, "error": "Already verified."}, 409)
        if (
            t.get("status") == "CLAIMED"
            and (t.get("claimed_by") or "") != u["handle"]
            and now_ts() < int(t.get("claim_expires_at", 0) or 0)
        ):
            return self._json(
                {"ok": False, "error": f"Claimed by {t.get('claimed_by')} (portal)."},
                409,
            )
        fn_key = f"{t.get('bin')}:0x{int(t.get('fva_int', 0)):08X}"
        try:
            clash = store.conn.execute(
                "SELECT episode_id FROM episodes WHERE fn_id=? AND status='open'"
                " AND lease_expires_at>?",
                (fn_key, MAPI.now_ts()),
            ).fetchone()
        except Exception:  # noqa: BLE001
            clash = None
        if clash:
            return self._json(
                {"ok": False, "error": "Claimed by another episode."}, 409
            )
        try:
            want = int(body.get("lease_minutes", "") or 0) or int(
                t.get("lease_minutes", 30) or 30
            )
        except (TypeError, ValueError):
            want = int(t.get("lease_minutes", 30) or 30)
        lease = max(1, min(want, self._shared_lease_cap(store)))
        now = MAPI.now_ts()
        exp = now + lease * 60
        token = MAPI.bearer_token(self.headers.get("Authorization", ""))
        secret = STORE.sha256_hex(token.encode("utf-8"))
        try:
            pre = STORE.shared_claim_get_in(store.conn, tid, now)
        except Exception:  # noqa: BLE001
            pre = None
        already = (
            bool(pre) and str(pre.get("name") or "").lower() == str(u["handle"]).lower()
        )

        def _put(conn):
            STORE.ensure_contributor_in(conn, str(u["handle"]), secret)
            STORE.shared_claim_prune_in(conn, now)
            return STORE.shared_claim_put_in(conn, tid, str(u["handle"]), now, exp)

        try:
            rc = store.write(_put)
        except Exception as e:  # noqa: BLE001
            return self._json({"ok": False, "error": f"Claim store failed: {e}"}, 500)
        if rc == "held":
            try:
                holder = STORE.shared_claim_get_in(store.conn, tid, MAPI.now_ts())
            except Exception:  # noqa: BLE001
                holder = None
            name = str((holder or {}).get("name") or "another contributor")
            return self._json(
                {
                    "ok": False,
                    "error": f"Claimed by {name}{ELSEWHERE_SUFFIX}.",
                    "elsewhere": True,
                    "claimed_by": name,
                    "claim": holder,
                },
                409,
            )
        if rc == "cap":
            return self._json(
                {
                    "ok": False,
                    "error": (
                        "Claim limit reached"
                        f" ({STORE.SHARED_CLAIM_MAX_PER_NAME} per name)."
                    ),
                    "cap": True,
                },
                409,
            )
        try:
            row = STORE.shared_claim_get_in(store.conn, tid, MAPI.now_ts())
        except Exception:  # noqa: BLE001
            row = None
        log.info(
            "shared claim: %s by %s",
            tid,
            u.get("handle"),
            extra={"user": str(u.get("handle", "")), "fn_id": tid},
        )
        return self._json({"ok": True, "claim": row, "already": already})

    def post_shared_release(self, body):
        u = self._machine_user()
        if not u:
            return
        store = tool_store()
        raw_id = str(body.get("id", "") or body.get("fn_id", "") or "")
        t = _shared_resolve_task(raw_id)
        tid = t["id"] if t else raw_id
        if not tid:
            return self._json({"ok": False, "error": "Send {id}."}, 400)
        try:
            row = STORE.shared_claim_get_in(store.conn, tid, MAPI.now_ts())
        except Exception as e:  # noqa: BLE001
            return self._json({"ok": False, "error": f"Claim store failed: {e}"}, 500)
        if not row:
            return self._json({"ok": False, "error": "No shared claim."}, 404)
        privileged = str(u.get("role", "")) in ("admin", "maintainer")
        if str(row.get("name") or "").lower() != str(u.get("handle") or "").lower():
            if not privileged:
                return self._json(
                    {
                        "ok": False,
                        "error": f"Held by {row.get('name')}{ELSEWHERE_SUFFIX}.",
                        "elsewhere": True,
                        "claimed_by": str(row.get("name") or ""),
                    },
                    403,
                )

            def _rel_any(conn):
                return STORE.shared_claim_release_any_in(conn, tid)

            try:
                store.write(_rel_any)
            except Exception as e:  # noqa: BLE001
                return self._json(
                    {"ok": False, "error": f"Claim store failed: {e}"}, 500
                )
            return self._json({"ok": True, "released": True, "id": tid})

        def _rel(conn):
            return STORE.shared_claim_release_in(conn, tid, str(u["handle"]))

        try:
            store.write(_rel)
        except Exception as e:  # noqa: BLE001
            return self._json({"ok": False, "error": f"Claim store failed: {e}"}, 500)
        log.info(
            "shared release: %s by %s",
            tid,
            u.get("handle"),
            extra={"user": str(u.get("handle", "")), "fn_id": tid},
        )
        return self._json({"ok": True, "released": True, "id": tid})

    def shared_claims_list(self):
        u = self._machine_user()
        if not u:
            return
        try:
            store = tool_store()
            rows = STORE.shared_claim_list_in(store.conn, MAPI.now_ts())
        except Exception as e:  # noqa: BLE001
            return self._json({"ok": False, "error": f"Claim store failed: {e}"}, 500)
        return self._json({"ok": True, "claims": rows, "server_now": MAPI.now_ts()})

    def _wants_sync(self) -> bool:
        """?sync=1 keeps the old blocking verify answer (scripts, old clients).
        By default verify compiles on the worker pool and answers 202."""
        try:
            qs = urllib.parse.parse_qs(
                urllib.parse.urlparse(getattr(self, "path", "") or "").query
            )
        except Exception:  # noqa: BLE001 - a bad query string means async
            return False
        return (qs.get("sync") or [""])[0] == "1"

    def _post_verify_async(self, body, user: str) -> None:
        """Enqueue a browser-UI compile; the worker runs _portal_verify_execute."""
        store = tool_store()
        task_id = body.get("id")
        with STATE_LOCK:
            t = TASK_BY_ID.get(task_id)
            if not t:
                return self._json({"ok": False, "error": "Function not found."}, 404)
            already = t["status"] == "VERIFIED"
            if not already and (
                t["status"] != "CLAIMED" or t.get("claimed_by") != user
            ):
                return self._json(
                    {"ok": False, "error": "Claim the function before compiling."}, 403
                )
        _, bad = submission_task(t, body)
        if bad:
            return self._json({"ok": False, "error": bad}, 400)
        req = dict(body)
        req["_user"] = user
        try:
            job_id, is_new = verify_job_enqueue(
                store, "portal", req, str(body.get("idempotency_key") or "")
            )
        except VerifyQueueFull as e:
            log.warning(
                "verify 429 for %s: pool and waiting line full (%d waiting), retry in %ds",
                user,
                e.position,
                e.retry_after,
                extra={"user": user},
            )
            return self._json(
                {
                    "ok": False,
                    "error": "Verify queue is full, try again shortly.",
                    "retry_after": e.retry_after,
                },
                429,
                headers={"Retry-After": str(e.retry_after)},
            )
        out = {"ok": True, "job_id": job_id, "status_url": f"/api/job/{job_id}"}
        if not is_new:
            out["idempotent"] = True
        return self._json(out, 202)

    def post_verify(self, body):
        user = self._auth(body)
        if not user:
            return
        if not self._wants_sync():
            self._post_verify_async(body, user)
            return
        out, code = _portal_verify_execute(body.get("id"), body, user)
        self._json(out, code)

    def post_decompme(self, body):
        """Remember a scratch the page created ({id, slug}), or create one from here ({id, create: true})
        when the browser could not reach decomp.me itself."""
        with STATE_LOCK:
            t = TASK_BY_ID.get(body.get("id"))
        if not t:
            return self._json({"ok": False, "error": "Function not found."}, 404)
        if body.get("create"):
            prep = decompme_prepare(t)
            if not prep.get("ok"):
                return self._json(prep, 400)
            if PO.is_ps2(t["bin"]):
                res = PV.create_scratch(prep["json"])
            else:
                res = DME.create_scratch(
                    base64.b64decode(prep["obj_b64"]), prep["fields"]
                )
            if not res.get("ok"):
                return self._json(res, 502)
            slug = res["slug"]
        else:
            slug = str(body.get("slug", ""))
            res = {"ok": True}
        if not _SLUG_RE.match(slug):
            return self._json(
                {
                    "ok": False,
                    "error": "That does not look like a decomp.me scratch id.",
                },
                400,
            )
        with STATE_LOCK:
            t["decompme_slug"] = slug
            save_overlay(t)
        return self._json(res)

    def post_synth(self, body):
        with STATE_LOCK:
            t = TASK_BY_ID.get(body.get("id"))
            if not t:
                return self._json({"ok": False, "error": "Function not found."}, 404)
            tb = target_bytes(t) or b""
        return self._json(
            {
                "ok": True,
                "cpp_code": named_members(
                    t,
                    synthesize_cpp(
                        t["symbol"],
                        t["va"],
                        tb,
                        disassemble(tb),
                        relocs=starter_relocs(t, tb),
                    ),
                ),
            }
        )

    def post_ai(self, body):
        self._json(ai_call(body))

    def post_git(self, body):
        user = self._auth(body)
        if not user:
            return
        if user not in MAINTAINERS:
            return self._json(
                {
                    "ok": False,
                    "error": "Only maintainers can push to GitHub. To share your matches, open a pull request (docs/CONTRIBUTING.md) or post them in #help on Discord.",
                },
                403,
            )
        with STATE_LOCK:
            refresh_outputs()
            res = git_sync(user)
        self._json(res)

    def post_submit(self, body):
        """Maintainers: commit and push. Everyone else: one file with the matches not on GitHub yet."""
        user = self._auth(body)
        if not user:
            return
        if user in MAINTAINERS:
            with STATE_LOCK:
                refresh_outputs()
                res = git_sync(user)
            return self._json(dict(res, mode="pushed", pending=pending_count()))
        bundle = make_submission(user)
        if not bundle["count"]:
            return self._json(
                {
                    "ok": True,
                    "mode": "nothing",
                    "pending": 0,
                    "message": "Everything you matched is already on GitHub.",
                }
            )
        self._json(
            {
                "ok": True,
                "mode": "file",
                "count": bundle["count"],
                "filename": submission_filename(user),
                "bundle": bundle,
                "pending": bundle["count"],
            }
        )

    # Game files (sounds, textures, models, videos) from the person's own copies. No sign-in: it is their
    # own computer and their own game; nothing is sent anywhere.
    def post_describe(self, body):
        """What a rebuilt function does, in one plain-English line (anyone signed in; credited to them)."""
        user = self._auth(body)
        if not user:
            return
        with STATE_LOCK:
            t = TASK_BY_ID.get(body.get("id"))
            if not t:
                return self._json({"ok": False, "error": "Function not found."}, 404)
            err = describe_verified(t, body.get("what"), user)
            if err:
                return self._json({"ok": False, "error": err}, 409)
            append_audit(
                {
                    "time": stamp(),
                    "user": user,
                    "action": "DESCRIBED",
                    "symbol": t["symbol"],
                    "va": t["va"],
                }
            )
            task = live_task(t)
        self._json({"ok": True, "task": task, "pending": pending_count()})

    def post_client_error(self, body):
        """A script error on the page: keep a report of it and hand back the ready-made issue."""
        if not isinstance(body, dict):
            return self._json({"ok": False, "error": "Not a report."}, 400)
        head = _git_head()
        rep = ER.record_page(
            body.get("message"),
            body.get("stack"),
            body.get("where"),
            version=(head or "")[:8] or None,
            log=ERRORS_LOG,
            root=BASE_DIR,
        )
        self._json({"ok": True, "report": ER.public(rep)})

    # -- machine POST endpoints (additive) --
    def post_tools_claim(self, body):
        u = self._machine_user()
        if not u:
            return
        fn_id = str(body.get("fn_id", "") or "")
        model_id = str(body.get("model_id", "") or "")[:120]
        harness_id = str(body.get("harness_id", "") or "")[:120]
        heartbeat_for = str(body.get("episode_id", "") or "")
        key = str(body.get("idempotency_key", "") or "")
        if len(key) > 128:
            return self._json(
                {
                    "ok": False,
                    "error": "idempotency_key is longer than 128 characters.",
                },
                400,
            )
        store = tool_store()
        err = MAPI.check_rate(
            store,
            f"claim:{u['handle']}",
            int(store.get_limit("rate_verify_per_min", "60") or 60),
        )
        if err:
            log.warning(
                "machine claim 429 for %s: %s",
                u.get("handle"),
                err,
                extra={"user": str(u.get("handle", ""))},
            )
            return self._json({"ok": False, "error": err}, 429)
        if key:
            # A retried claim is the same claim: return the episode it made.
            row = store.conn.execute(
                "SELECT episode_id,lease_expires_at FROM episodes WHERE idempotency_key=?",
                (key,),
            ).fetchone()
            if row:
                return self._json(
                    {
                        "ok": True,
                        "episode_id": row[0],
                        "lease_expires_at": int(row[1]),
                        "idempotent": True,
                    }
                )
        if heartbeat_for:
            # Heartbeat extends the lease; sending fn_id along is fine when it
            # names the same function (some clients always echo it).
            row = store.conn.execute(
                "SELECT fn_id,user_id,status,lease_expires_at FROM episodes WHERE episode_id=?",
                (heartbeat_for,),
            ).fetchone()
            live = (
                row is not None
                and int(row[1]) == int(u["id"])
                and (not fn_id or str(row[0]) == fn_id)
                and row[2] == "open"
                and int(row[3]) >= MAPI.now_ts()
            )
            if not live and not fn_id:
                if not row or int(row[1]) != int(u["id"]):
                    return self._json(
                        {"ok": False, "error": "No such open episode."}, 404
                    )
                # The lease is gone. When the function already has a new
                # episode, say which one superseded this one.
                cur = store.conn.execute(
                    "SELECT episode_id FROM episodes WHERE fn_id=? AND status='open'"
                    " AND lease_expires_at>? ORDER BY created_at DESC LIMIT 1",
                    (str(row[0]), MAPI.now_ts()),
                ).fetchone()
                if cur:
                    return self._json(
                        {
                            "ok": False,
                            "error": "Episode superseded.",
                            "superseded": True,
                            "superseded_by": cur[0],
                        },
                        409,
                    )
                return self._json({"ok": False, "error": "Episode expired."}, 410)
            if live:
                remaining_before = int(row[3]) - MAPI.now_ts()
                tiers = store.list_tiers()
                lease_min = next(
                    (
                        t["lease_minutes"]
                        for t in tiers
                        if t["name"] == self._tier_of_fn(str(row[0]))
                    ),
                    30,
                )
                try:
                    cap = int(store.get_limit("claim_ttl_max_minutes", "240"))
                    lease_min = min(int(lease_min), cap)
                except ValueError:
                    pass
                new_exp = MAPI.now_ts() + int(lease_min) * 60

                def _hb(conn):
                    conn.execute(
                        "UPDATE episodes SET lease_expires_at=?,heartbeat_at=? WHERE episode_id=?",
                        (new_exp, MAPI.now_ts(), heartbeat_for),
                    )
                    conn.execute(
                        "UPDATE claims SET expires_at=? WHERE episode_id=?",
                        (new_exp, heartbeat_for),
                    )

                try:
                    store.write(_hb)
                except Exception as e:  # noqa: BLE001
                    return self._json({"ok": False, "error": str(e)}, 500)
                if remaining_before < 60:
                    # The lease nearly lapsed: tell SSE listeners it was extended.
                    store.emit_event(
                        "claim_lease_warning",
                        {
                            "episode_id": heartbeat_for,
                            "fn_id": str(row[0]),
                            "remaining_sec": remaining_before,
                            "lease_expires_at": new_exp,
                        },
                    )
                log.info(
                    "heartbeat: %s by %s",
                    heartbeat_for,
                    u.get("handle"),
                    extra={
                        "user": str(u.get("handle", "")),
                        "episode_id": heartbeat_for,
                        "fn_id": str(row[0]),
                    },
                )
                return self._json(
                    {
                        "ok": True,
                        "episode_id": heartbeat_for,
                        "lease_expires_at": new_exp,
                    }
                )
        if heartbeat_for and fn_id:
            # Re-claim: the same episode takes its function back once the old
            # lease expired and nobody else holds it now.
            old = store.conn.execute(
                "SELECT fn_id,user_id,status FROM episodes WHERE episode_id=?",
                (heartbeat_for,),
            ).fetchone()
            if (
                old
                and str(old[0]) == fn_id
                and int(old[1]) == int(u["id"])
                and old[2] != "open"
            ):
                t = self._machine_task(fn_id)
                if not t:
                    return self._json(
                        {"ok": False, "error": "Function not found."}, 404
                    )
                now = MAPI.now_ts()
                clash = store.conn.execute(
                    "SELECT episode_id FROM episodes WHERE fn_id=? AND status='open'"
                    " AND lease_expires_at>?",
                    (fn_id, now),
                ).fetchone()
                if clash:
                    return self._json(
                        {
                            "ok": False,
                            "error": "Claimed by another episode.",
                            "superseded": True,
                            "superseded_by": clash[0],
                        },
                        409,
                    )
                tiers = store.list_tiers()
                lease_min = next(
                    (
                        x["lease_minutes"]
                        for x in tiers
                        if x["name"] == self._tier_of_fn(fn_id)
                    ),
                    30,
                )
                try:
                    cap = int(store.get_limit("claim_ttl_max_minutes", "240"))
                    lease_min = min(int(lease_min), cap)
                except ValueError:
                    pass
                exp = now + int(lease_min) * 60

                def _reclaim(conn):
                    if key:
                        conn.execute(
                            "UPDATE episodes SET status='open',lease_expires_at=?,"
                            "heartbeat_at=?,model_id=?,harness_id=?,closed_at=NULL,"
                            "idempotency_key=? WHERE episode_id=?",
                            (exp, now, model_id, harness_id, key, heartbeat_for),
                        )
                    else:
                        conn.execute(
                            "UPDATE episodes SET status='open',lease_expires_at=?,"
                            "heartbeat_at=?,model_id=?,harness_id=?,closed_at=NULL"
                            " WHERE episode_id=?",
                            (exp, now, model_id, harness_id, heartbeat_for),
                        )
                    conn.execute(
                        "INSERT OR REPLACE INTO claims(fn_id,episode_id,user_id,expires_at)"
                        " VALUES(?,?,?,?)",
                        (fn_id, heartbeat_for, int(u["id"]), exp),
                    )

                try:
                    store.write(_reclaim)
                except Exception as e:  # noqa: BLE001
                    return self._json({"ok": False, "error": str(e)}, 500)
                return self._json(
                    {
                        "ok": True,
                        "episode_id": heartbeat_for,
                        "lease_expires_at": exp,
                        "reclaimed": True,
                    }
                )
        t = self._machine_task(fn_id)
        if not t:
            return self._json({"ok": False, "error": "Function not found."}, 404)
        if t.get("status") == "VERIFIED" and not body.get("revise"):
            log.info(
                "machine claim 409: %s already verified (%s)",
                fn_id,
                u.get("handle"),
                extra={"user": str(u.get("handle", "")), "fn_id": fn_id},
            )
            return self._json({"ok": False, "error": "Already verified."}, 409)
        if t.get("status") == "VERIFIED":
            # A revise episode: the function is matched, and this lease is
            # only for a clearer text of it (keep_revision on verify). It
            # takes no queue slot: next_task only deals unverified functions.
            log.info(
                "machine claim: revise episode for already verified %s (%s)",
                fn_id,
                u.get("handle"),
                extra={"user": str(u.get("handle", "")), "fn_id": fn_id},
            )
        if t.get("status") == "CLAIMED" and t.get("claim_expires_at", 0) > now_ts():
            log.info(
                "machine claim 409: %s claimed in portal (%s)",
                fn_id,
                u.get("handle"),
                extra={"user": str(u.get("handle", "")), "fn_id": fn_id},
            )
            return self._json({"ok": False, "error": "Claimed in the portal."}, 409)
        now = MAPI.now_ts()
        try:
            clash = store.conn.execute(
                "SELECT episode_id FROM episodes WHERE fn_id=? AND status='open' AND lease_expires_at>?",
                (fn_id, now),
            ).fetchone()
        except Exception:  # noqa: BLE001
            clash = None
        if clash:
            log.info(
                "machine claim 409: %s claimed by another episode (%s)",
                fn_id,
                u.get("handle"),
                extra={"user": str(u.get("handle", "")), "fn_id": fn_id},
            )
            return self._json(
                {"ok": False, "error": "Claimed by another episode."}, 409
            )
        tiers = store.list_tiers()
        lease_min = next(
            (x["lease_minutes"] for x in tiers if x["name"] == t.get("tier")),
            int(t.get("lease_minutes", 30) or 30),
        )
        try:
            cap = int(store.get_limit("claim_ttl_max_minutes", "240"))
            lease_min = min(int(lease_min), cap)
        except ValueError:
            pass
        episode_id = STORE.new_id("ep_")
        exp = now + int(lease_min) * 60
        # Whose lease held this function last: taking over a recently
        # expired lease supersedes that episode.
        prev = store.conn.execute(
            "SELECT episode_id FROM episodes WHERE fn_id=? AND episode_id!=?"
            " AND lease_expires_at>? ORDER BY created_at DESC LIMIT 1",
            (fn_id, episode_id, now - 3600),
        ).fetchone()

        def _claim(conn):
            conn.execute(
                "INSERT INTO episodes(episode_id,fn_id,user_id,model_id,harness_id,"
                "status,lease_expires_at,created_at,heartbeat_at,idempotency_key)"
                " VALUES(?,?,?,?,?,'open',?,?,?,?)"
                " ON CONFLICT(idempotency_key) DO NOTHING",
                (
                    episode_id,
                    fn_id,
                    int(u["id"]),
                    model_id,
                    harness_id,
                    exp,
                    now,
                    now,
                    key if key else None,
                ),
            )
            conn.execute(
                "INSERT INTO audit(ts,user,action,detail) VALUES(?,?,?,?)",
                (now, str(u["handle"]), "claim", fn_id),
            )

        try:
            store.write(_claim)
        except Exception as e:  # noqa: BLE001
            return self._json({"ok": False, "error": f"Claim store failed: {e}"}, 500)
        idem = False
        if key:
            # A concurrent retry may have won the race: its episode stands.
            row = store.conn.execute(
                "SELECT episode_id,lease_expires_at FROM episodes WHERE idempotency_key=?",
                (key,),
            ).fetchone()
            if row and row[0] != episode_id:
                episode_id, exp, idem = row[0], int(row[1]), True

        def _claimrow(conn):
            conn.execute(
                "INSERT OR REPLACE INTO claims(fn_id,episode_id,user_id,expires_at)"
                " VALUES(?,?,?,?)",
                (fn_id, episode_id, int(u["id"]), exp),
            )

        try:
            store.write(_claimrow)
        except Exception as e:  # noqa: BLE001
            return self._json({"ok": False, "error": f"Claim store failed: {e}"}, 500)
        if idem:
            return self._json(
                {
                    "ok": True,
                    "episode_id": episode_id,
                    "lease_expires_at": exp,
                    "idempotent": True,
                }
            )
        if prev:
            store.emit_event(
                "episode_superseded",
                {
                    "old_episode_id": prev[0],
                    "episode_id": episode_id,
                    "fn_id": fn_id,
                },
            )
        log.info(
            "machine claim: %s -> %s by %s",
            fn_id,
            episode_id,
            u.get("handle"),
            extra={
                "user": str(u.get("handle", "")),
                "fn_id": fn_id,
                "episode_id": episode_id,
            },
        )
        return self._json(
            {"ok": True, "episode_id": episode_id, "lease_expires_at": exp}
        )

    def _tier_of_fn(self, fn_id: str) -> str:
        t = self._machine_task(fn_id)
        return str((t or {}).get("tier", "TIER_1_QUICK"))

    def _resolve_candidate(self, store, body) -> tuple[str, str]:
        return _resolve_candidate_request(store, body)

    def _verify_one(
        self, store, u: dict, episode_id: str, cpp: str, body: dict
    ) -> dict:
        return _tools_verify_attempt(
            store, u, episode_id, cpp, body, self._machine_task
        )

    def post_tools_verify(self, body):
        u = self._machine_user()
        if not u:
            return
        store = tool_store()
        err = MAPI.check_rate(
            store,
            f"verify:{u['handle']}",
            int(store.get_limit("rate_verify_per_min", "60") or 60),
        )
        if err:
            log.warning(
                "machine verify 429 for %s: %s",
                u.get("handle"),
                err,
                extra={"user": str(u.get("handle", ""))},
            )
            return self._json({"ok": False, "error": err}, 429)
        episode_id = str(body.get("episode_id", "") or "")
        cpp, _blob = self._resolve_candidate(store, body)
        if not cpp.strip():
            return self._json(
                {"ok": False, "error": "Send candidate_cpp or blob_id+edits."}, 400
            )
        if len(cpp) > 200_000:
            return self._json({"ok": False, "error": "Candidate too large."}, 400)
        if not self._wants_sync():
            ep = store.write(
                lambda conn: conn.execute(
                    "SELECT fn_id FROM episodes WHERE episode_id=?", (episode_id,)
                ).fetchone()
            )
            if not ep:
                return self._json({"ok": False, "error": "No such episode."}, 404)
            req = dict(body)
            req["_uid"], req["_handle"], req["_role"] = (
                int(u["id"]),
                str(u.get("handle", "")),
                str(u.get("role", "contributor")),
            )
            try:
                job_id, is_new = verify_job_enqueue(
                    store, "tools", req, str(body.get("idempotency_key") or "")
                )
            except VerifyQueueFull as e:
                log.warning(
                    "machine verify 429 for %s: pool and waiting line full (%d waiting), retry in %ds",
                    u.get("handle"),
                    e.position,
                    e.retry_after,
                    extra={"user": str(u.get("handle", ""))},
                )
                return self._json(
                    {
                        "ok": False,
                        "error": "Verify queue is full, try again shortly.",
                        "retry_after": e.retry_after,
                    },
                    429,
                    headers={"Retry-After": str(e.retry_after)},
                )
            out = {"ok": True, "job_id": job_id, "status_url": f"/api/job/{job_id}"}
            if not is_new:
                out["idempotent"] = True
            return self._json(out, 202)
        out = self._verify_one(store, u, episode_id, cpp, body)
        if not out.get("ok"):
            code = 404 if "No such" in str(out.get("error", "")) else 400
            if "expired" in str(out.get("error", "")):
                code = 410
            if "Not your" in str(out.get("error", "")):
                code = 403
            return self._json(out, code)
        return self._json(out)

    def post_tools_verify_batch(self, body):
        u = self._machine_user()
        if not u:
            return
        store = tool_store()
        episode_id = str(body.get("episode_id", "") or "")
        variants = body.get("variants", [])
        try:
            max_v = int(store.get_limit("verify_batch_max", "8"))
        except ValueError:
            max_v = 8
        if not isinstance(variants, list) or not variants or len(variants) > max_v:
            return self._json(
                {"ok": False, "error": f"Send 1 to {max_v} variants."}, 400
            )
        results = []
        for v in variants:
            if not isinstance(v, dict):
                results.append({"ok": False, "error": "Variant must be an object."})
                continue
            cpp, _b = self._resolve_candidate(
                store,
                {
                    **v,
                    "blob_id": v.get("blob_id", body.get("blob_id", "")),
                    "edits": v.get("edits", body.get("edits", [])),
                    "candidate_cpp": v.get(
                        "candidate_cpp", body.get("candidate_cpp", "")
                    ),
                },
            )
            if not cpp.strip():
                results.append(
                    {"ok": False, "error": "Send candidate_cpp or blob_id+edits."}
                )
                continue
            merged = dict(body)
            merged.update(v)
            results.append(self._verify_one(store, u, episode_id, cpp, merged))
        return self._json({"ok": True, "results": results})

    def post_tools_giveup(self, body):
        u = self._machine_user()
        if not u:
            return
        episode_id = str(body.get("episode_id", "") or "")
        key = str(body.get("idempotency_key", "") or "")
        if len(key) > 128:
            return self._json(
                {"ok": False, "error": "idempotency_key is too long."}, 400
            )
        store = tool_store()
        if key:
            # A retried giveup is the same giveup: return what it recorded.
            row = store.conn.execute(
                "SELECT giveup_id,episode_id FROM giveups WHERE idempotency_key=?",
                (key,),
            ).fetchone()
            if row:
                return self._json(
                    {
                        "ok": True,
                        "giveup_id": row[0],
                        "episode_id": row[1],
                        "status": "given_up",
                        "idempotent": True,
                    }
                )
        ep = store.conn.execute(
            "SELECT fn_id,user_id,status FROM episodes WHERE episode_id=?",
            (episode_id,),
        ).fetchone()
        if not ep:
            return self._json({"ok": False, "error": "No such episode."}, 404)
        if int(ep[1]) != int(u["id"]) and u["role"] not in ("admin", "maintainer"):
            return self._json({"ok": False, "error": "Not your episode."}, 403)
        now = MAPI.now_ts()
        detail = {
            k: body.get(k, "")
            for k in (
                "category",
                "tried",
                "still_differs",
                "suspected_cause",
                "best_pct",
                "best_blob_id",
            )
        }
        giveup_id = STORE.new_id("gv_")

        def _close(conn):
            conn.execute(
                "UPDATE episodes SET status='given_up',closed_at=? WHERE episode_id=?",
                (now, episode_id),
            )
            conn.execute("DELETE FROM claims WHERE episode_id=?", (episode_id,))
            if key:
                conn.execute(
                    "INSERT INTO giveups(giveup_id,idempotency_key,episode_id,fn_id,"
                    "category,created_at) VALUES(?,?,?,?,?,?)"
                    " ON CONFLICT(idempotency_key) DO NOTHING",
                    (
                        giveup_id,
                        key,
                        episode_id,
                        str(ep[0]),
                        str(detail.get("category", "") or ""),
                        now,
                    ),
                )
            conn.execute(
                "INSERT INTO audit(ts,user,action,detail) VALUES(?,?,?,?)",
                (
                    now,
                    str(u["handle"]),
                    "giveup",
                    str(ep[0]) + " " + str(detail.get("category", "")),
                ),
            )

        store.write(_close)
        if key:
            # A concurrent retry may have won the race: return its giveup.
            row = store.conn.execute(
                "SELECT giveup_id FROM giveups WHERE idempotency_key=?", (key,)
            ).fetchone()
            if row and row[0] != giveup_id:
                return self._json(
                    {
                        "ok": True,
                        "giveup_id": row[0],
                        "episode_id": episode_id,
                        "status": "given_up",
                        "idempotent": True,
                    }
                )
        log.info(
            "giveup: %s by %s (%s)",
            episode_id,
            u.get("handle"),
            detail.get("category", ""),
            extra={
                "user": str(u.get("handle", "")),
                "fn_id": str(ep[0]),
                "episode_id": episode_id,
            },
        )
        out = {"ok": True, "episode_id": episode_id, "status": "given_up"}
        if key:
            out["giveup_id"] = giveup_id
        return self._json(out)

    def post_tools_submit(self, body):
        u = self._machine_user()
        if not u:
            return
        store = tool_store()
        key = str(body.get("idempotency_key", "") or "")
        if not key or len(key) > 128:
            return self._json({"ok": False, "error": "Send idempotency_key."}, 400)
        episode_id = str(body.get("episode_id", "") or "")
        bundle = body.get("bundle", "")
        import json as _json

        bundle_s = (
            _json.dumps(bundle)[:20000]
            if not isinstance(bundle, str)
            else bundle[:20000]
        )
        if episode_id:
            ep = store.conn.execute(
                "SELECT fn_id FROM episodes WHERE episode_id=?", (episode_id,)
            ).fetchone()
            if not ep:
                return self._json({"ok": False, "error": "No such episode."}, 404)
        elif not bundle:
            return self._json({"ok": False, "error": "Send episode_id or bundle."}, 400)
        now = MAPI.now_ts()
        existing = store.conn.execute(
            "SELECT submission_id,state FROM submissions WHERE idempotency_key=?",
            (key,),
        ).fetchone()
        if existing:
            return self._json(
                {
                    "ok": True,
                    "submission_id": existing[0],
                    "state": existing[1],
                    "idempotent": True,
                }
            )
        submission_id = STORE.new_id("sub_")

        def _ins(conn):
            conn.execute(
                "INSERT INTO submissions(submission_id,episode_id,bundle,idempotency_key,"
                "state,created_at) VALUES(?,?,?,?, 'submitted',?)"
                " ON CONFLICT(idempotency_key) DO NOTHING",
                (submission_id, episode_id, bundle_s, key, now),
            )
            conn.execute(
                "INSERT INTO audit(ts,user,action,detail) VALUES(?,?,?,?)",
                (now, str(u["handle"]), "submit", submission_id),
            )

        try:
            store.write(_ins)
        except Exception as e:  # noqa: BLE001
            existing = store.conn.execute(
                "SELECT submission_id,state FROM submissions WHERE idempotency_key=?",
                (key,),
            ).fetchone()
            if existing:
                return self._json(
                    {
                        "ok": True,
                        "submission_id": existing[0],
                        "state": existing[1],
                        "idempotent": True,
                    }
                )
            return self._json({"ok": False, "error": str(e)}, 500)
        existing = store.conn.execute(
            "SELECT submission_id,state FROM submissions WHERE idempotency_key=?",
            (key,),
        ).fetchone()
        if existing and existing[0] != submission_id:
            return self._json(
                {
                    "ok": True,
                    "submission_id": existing[0],
                    "state": existing[1],
                    "idempotent": True,
                }
            )
        store.emit_event(
            "submission_state",
            {
                "submission_id": submission_id,
                "episode_id": episode_id,
                "state": "submitted",
                "by": str(u.get("handle", "")),
            },
        )
        return self._json(
            {"ok": True, "submission_id": submission_id, "state": "submitted"}
        )

    def post_tools_describe(self, body):
        """A machine client's description of a function ("{handle}:{fn_id}:{rev}").

        The row is the idempotency record: a retried POST returns the first
        call's describe_id instead of an error. When the function is already
        verified here, the text is applied to the registry under the same
        rules as the browser's Describe box.
        """
        u = self._machine_user()
        if not u:
            return
        store = tool_store()
        key = str(body.get("idempotency_key", "") or "")
        bad = MAPI.idempotency_key_ok(key)
        if bad:
            return self._json({"ok": False, "error": bad}, 400)
        fn_id = str(body.get("fn_id", "") or "")
        rev = str(body.get("rev", "") or "")[:40]
        what = str(body.get("what", "") or "")
        if not fn_id:
            return self._json({"ok": False, "error": "Send fn_id."}, 400)
        if not what.strip():
            return self._json({"ok": False, "error": "Send what."}, 400)
        row = store.conn.execute(
            "SELECT describe_id,state FROM descriptions WHERE idempotency_key=?",
            (key,),
        ).fetchone()
        if row:
            return self._json(
                {
                    "ok": True,
                    "describe_id": row[0],
                    "fn_id": fn_id,
                    "rev": rev,
                    "state": row[1],
                    "idempotent": True,
                }
            )
        t = self._machine_task(fn_id)
        if not t:
            return self._json({"ok": False, "error": "Function not found."}, 404)
        now = MAPI.now_ts()
        describe_id = STORE.new_id("desc_")

        def _ins(conn):
            conn.execute(
                "INSERT INTO descriptions(describe_id,idempotency_key,fn_id,rev,what,"
                "by_handle,state,created_at) VALUES(?,?,?,?,?,?, 'recorded',?)"
                " ON CONFLICT(idempotency_key) DO NOTHING",
                (
                    describe_id,
                    key,
                    fn_id,
                    rev,
                    what[:500],
                    str(u.get("handle", "")),
                    now,
                ),
            )

        try:
            store.write(_ins)
        except Exception as e:  # noqa: BLE001
            return self._json({"ok": False, "error": str(e)}, 500)
        row = store.conn.execute(
            "SELECT describe_id FROM descriptions WHERE idempotency_key=?", (key,)
        ).fetchone()
        if row and row[0] != describe_id:
            st = store.conn.execute(
                "SELECT state FROM descriptions WHERE idempotency_key=?", (key,)
            ).fetchone()
            return self._json(
                {
                    "ok": True,
                    "describe_id": row[0],
                    "fn_id": fn_id,
                    "rev": rev,
                    "state": (st[0] if st else "recorded"),
                    "idempotent": True,
                }
            )
        state = "recorded"
        live = TASK_BY_ID.get(t["id"])
        if live is not None and live.get("status") == "VERIFIED":
            with STATE_LOCK:
                err = describe_verified(live, what, str(u.get("handle", "")))
            if err:
                state = "refused"

                def _ref(conn):
                    conn.execute(
                        "UPDATE descriptions SET state='refused' WHERE describe_id=?",
                        (describe_id,),
                    )

                try:
                    store.write(_ref)
                except Exception:  # noqa: BLE001
                    pass
                return self._json(
                    {
                        "ok": False,
                        "error": err,
                        "describe_id": describe_id,
                        "state": state,
                    },
                    409,
                )
            state = "applied"

            def _app(conn):
                conn.execute(
                    "UPDATE descriptions SET state='applied' WHERE describe_id=?",
                    (describe_id,),
                )

            try:
                store.write(_app)
            except Exception:  # noqa: BLE001
                pass
            append_audit(
                {
                    "time": stamp(),
                    "user": str(u.get("handle", "")),
                    "action": "DESCRIBED",
                    "symbol": live.get("symbol", ""),
                    "va": live.get("va", ""),
                }
            )
        out = {
            "ok": True,
            "describe_id": describe_id,
            "fn_id": fn_id,
            "rev": rev,
            "state": state,
        }
        return self._json(out)

    def post_admin_reverify(self, body):
        u = self._machine_user(need="admin")
        if not u:
            return
        store = tool_store()
        batch_id = STORE.new_id("batch_")
        now = MAPI.now_ts()
        rows = store.conn.execute(
            "SELECT episode_id,fn_id FROM episodes WHERE status='open'"
        ).fetchall()

        def _ins(conn):
            for ep_id, fn_id in rows[:500]:
                conn.execute(
                    "INSERT OR IGNORE INTO pr_verifications(batch_id,fn_id,status,detail)"
                    " VALUES(?,?,'queued',?)",
                    (batch_id, str(fn_id), str(ep_id)),
                )
            conn.execute(
                "INSERT INTO audit(ts,user,action,detail) VALUES(?,?,?,?)",
                (now, str(u["handle"]), "reverify-open-prs", batch_id),
            )

        store.write(_ins)
        return self._json(
            {"ok": True, "batch_id": batch_id, "queued": min(len(rows), 500)}
        )

    def post_bridge_run(self, body):
        """From the portal page: have the decomp.me tab make a scratch and/or compile, and wait for it."""
        if self._bridge_origin():
            return self._json({"ok": False, "error": "Not for decomp.me."}, 403)
        job = body.get("job")
        if not isinstance(job, dict) or not (job.get("create") or job.get("compile")):
            return self._json({"ok": False, "error": "Nothing to do."}, 400)
        if not BRIDGE.connected():
            return self._json(
                {
                    "ok": False,
                    "not_connected": True,
                    "error": "Your decomp.me tab isn't connected.",
                }
            )
        clean = {k: job[k] for k in ("slug", "create", "compile") if k in job}
        self._json(BRIDGE.run(clean))

    def post_bridge_result(self, body):
        if not self._bridge_origin():
            return self._json(
                {"ok": False, "error": "Only decomp.me's own page may send results."},
                403,
            )
        res = {
            k: body.get(k)
            for k in (
                "id",
                "ok",
                "slug",
                "claim_token",
                "success",
                "compiler_output",
                "right_object",
                "error",
            )
            if k in body
        }
        res["ok"] = bool(res.get("ok"))
        for k in ("slug", "claim_token", "compiler_output", "right_object", "error"):
            if k in res and not isinstance(res[k], str):
                res[k] = ""
        if res.get("slug") and not _SLUG_RE.match(res["slug"]):
            res.update(
                ok=False, slug="", error="decomp.me sent back an odd scratch name"
            )
        self._json({"ok": BRIDGE.result(res)})

    def get_game_file_preview(self, what: str, q1) -> None:
        """Play a sound, show a texture or hand over a model as a .glb for Blender, from the person's own copied
        game files. Only for a browser on this computer, and only for pages of the portal itself: the files are
        theirs, not something to serve on."""
        peer = (self.client_address[0] if self.client_address else "").split("%")[0]
        if peer not in ("127.0.0.1", "::1", "::ffff:127.0.0.1"):
            return self._json(
                {
                    "ok": False,
                    "error": "Previews only work on the computer the portal runs on.",
                },
                403,
            )
        if (self.headers.get("Sec-Fetch-Site") or "").strip().lower() == "cross-site":
            return self._json(
                {
                    "ok": False,
                    "error": "Requests from other websites are not accepted.",
                },
                403,
            )
        if what == "model" and q1("city"):
            return self._send_city(q1("version"))
        if what == "model" and q1("area"):
            return self._send_area(q1("version"), q1("area"))
        if what == "model" and q1("scene"):
            return self._send_cutscene(q1("version"), q1("scene"))
        if what == "subtitles":  # what is said in a sound, from its subtitle file
            sub = GA.companion(GAME_FILES.index(), q1("version"), q1("path"))
            p = GAME_FILES.file_path(q1("version"), sub) if sub else None
            try:
                lines = MEDIA.subtitles(p.read_bytes()) if p is not None else []
            except OSError:
                lines = []
            return self._json(
                {"ok": True, "lines": [{"language": a, "text": b} for a, b in lines]}
            )
        path = GAME_FILES.file_path(q1("version"), q1("path"))
        if path is not None and what == "sound":
            return self._send_sound(path, q1("path"))
        if path is not None and what == "movie-status":
            return self._json(dict(MOVIES_JOB.status(path), ok=True))
        if path is not None and what == "movie":
            made = MOVIES_JOB.ready(path)
            if made is None:
                return self._json(
                    {"ok": False, "error": "That movie isn't made into a video yet."},
                    404,
                )
            return self._send_file_ranged(made, "video/mp4")
        if path is None:
            if GAME_FILES.running:
                return self._json(
                    {
                        "ok": False,
                        "error": "Your game files are being copied: that one isn't "
                        "ready yet. Try again when the copy is done.",
                    },
                    409,
                )
            return self._json(
                {
                    "ok": False,
                    "error": "That file isn't in your copied game files (copy them first).",
                },
                404,
            )
        try:
            data = path.read_bytes()
            if what == "inspect":
                info = BX.inspect(data)
                if info["blender"]:  # only offer Blender what this copy can really show
                    why = BX.cant_show(
                        GA.out_dir(GAME_FILES.bin_dir),
                        GAME_FILES.index(),
                        q1("version"),
                        q1("path"),
                        data,
                    )
                    if why:
                        info.update(blender=False, blender_why=why)
                if info["lines"]:
                    info["sound"] = (
                        GA.companion(GAME_FILES.index(), q1("version"), q1("path"))
                        or ""
                    )
                return self._json(dict(info, ok=True))
            if what == "model":
                return self._send_model(q1("version"), q1("path"), path, data)
            if what == "pictures":
                return self._json(
                    {
                        "ok": True,
                        "pictures": [
                            {
                                "i": i,
                                "name": t.name,
                                "width": t.width,
                                "height": t.height,
                                "kind": t.kind,
                            }
                            for i, t in enumerate(MEDIA.textures(data))
                        ],
                    }
                )
            try:
                i = int(q1("i", "0"))
            except ValueError:
                return self._json({"ok": False, "error": "i must be a number"}, 400)
            return self._send(200, MEDIA.texture_png(data, i), "image/png")
        except MEDIA.MediaError as e:
            return self._json({"ok": False, "error": str(e)}, 415)
        except OSError as e:
            return self._json(
                {"ok": False, "error": f"Couldn't read the file: {e}"}, 500
            )

    def _send_sound(self, path: Path, game_path: str) -> None:
        """A sound the browser can play, from a part of it on when the player asks (so you can skip ahead).
        Decoded once and kept for a while: skipping asks for the same sound again from another point."""
        try:
            st = path.stat()
            key = (str(path), st.st_mtime_ns, st.st_size)
            hit = SOUNDS.get(key)
            if hit is None:
                hit = MEDIA.playable(path.read_bytes())
                SOUNDS.put(key, hit, len(hit[0]))
        except MEDIA.MediaError as e:
            return self._json({"ok": False, "error": f"Can't play it: {e}."}, 415)
        except OSError as e:
            return self._json(
                {"ok": False, "error": f"Couldn't read the file: {e}"}, 500
            )
        body, mime, ext = hit
        name = (
            re.sub(r"[^A-Za-z0-9._-]", "_", Path(game_path.replace("\\", "/")).stem)
            + ext
        )
        self._send_ranged(
            body, mime, {"Content-Disposition": f'inline; filename="{name}"'}
        )

    def _send_file_ranged(self, path: Path, ctype: str) -> None:
        """A file from disk, or the part a Range header asks for, read as it is sent (movies are big)."""
        try:
            total = path.stat().st_size
        except OSError:
            return self._json({"ok": False, "error": "That video went missing."}, 404)
        start, end, code = 0, total - 1, 200
        m = re.fullmatch(r"\s*bytes=(\d*)-(\d*)\s*", self.headers.get("Range") or "")
        if m and (m.group(1) or m.group(2)):
            if m.group(1):
                start = int(m.group(1))
                end = min(int(m.group(2)), total - 1) if m.group(2) else total - 1
            else:
                start = max(0, total - int(m.group(2)))
            if start >= total or end < start:
                return self._send(
                    416,
                    b"",
                    ctype,
                    {"Content-Range": f"bytes */{total}", "Accept-Ranges": "bytes"},
                )
            code = 206
        self.send_response(code)
        self.send_header("Content-Type", ctype)
        self.send_header("Accept-Ranges", "bytes")
        self.send_header("Cache-Control", "no-store")
        if code == 206:
            self.send_header("Content-Range", f"bytes {start}-{end}/{total}")
        self.send_header("Content-Length", str(end - start + 1))
        try:
            self.end_headers()
            with open(path, "rb") as f:
                f.seek(start)
                left = end - start + 1
                while left > 0:
                    piece = f.read(min(1 << 20, left))
                    if not piece:
                        break
                    self.wfile.write(piece)
                    left -= len(piece)
        except (ConnectionError, OSError):
            self.close_connection = True

    def _send_ranged(
        self, body: bytes, ctype: str, extra: Optional[dict] = None
    ) -> None:
        """The whole of body, or the part a Range header asks for (what media players need to seek)."""
        extra = dict(extra or {}, **{"Accept-Ranges": "bytes"})
        total = len(body)
        m = re.fullmatch(r"\s*bytes=(\d*)-(\d*)\s*", self.headers.get("Range") or "")
        if not m or not (m.group(1) or m.group(2)):
            return self._send(200, body, ctype, extra)
        if m.group(1):
            start = int(m.group(1))
            end = min(int(m.group(2)), total - 1) if m.group(2) else total - 1
        else:
            start, end = max(0, total - int(m.group(2))), total - 1
        if start >= total or end < start:
            return self._send(
                416, b"", ctype, dict(extra, **{"Content-Range": f"bytes */{total}"})
            )
        self._send(
            206,
            body[start : end + 1],
            ctype,
            dict(extra, **{"Content-Range": f"bytes {start}-{end}/{total}"}),
        )

    def _send_model(
        self, version: str, game_path: str, path: Path, data: bytes
    ) -> None:
        """A copied .p3d file as a glTF scene (.glb) for Blender. A map area also gets its region's and the city's
        shared files from the same folder; a character gets the game's animations."""
        try:
            glb, _report = BX.model_glb(
                GA.out_dir(GAME_FILES.bin_dir),
                GAME_FILES.index(),
                version,
                game_path,
                data,
            )
        except P3G.p3d.P3dError as e:
            return self._json({"ok": False, "error": str(e)}, 415)
        except P3G.ExportError as e:
            return self._json(
                {"ok": False, "error": f"Nothing to show in Blender: {e}."}, 415
            )
        name = (
            re.sub(r"[^A-Za-z0-9._-]", "_", Path(game_path.replace("\\", "/")).stem)
            + ".glb"
        )
        self._send(
            200,
            glb,
            "model/gltf-binary",
            {"Content-Disposition": f'attachment; filename="{name}"'},
        )

    def _send_cutscene(self, version: str, scene: str) -> None:
        """A cutscene, with the ones the game plays straight after it, as one .glb."""
        try:
            glb, _report = BX.cutscene_glb(
                GA.out_dir(GAME_FILES.bin_dir), GAME_FILES.index(), version, scene
            )
        except P3G.ExportError as e:
            return self._json(
                {"ok": False, "error": f"{str(e)[:1].upper()}{str(e)[1:]}."}, 404
            )
        except (OSError, P3G.p3d.P3dError) as e:
            return self._json(
                {"ok": False, "error": f"Couldn't read the cutscene's files: {e}"}, 500
            )
        name = re.sub(r"[^A-Za-z0-9._-]", "_", scene) + ".glb"
        self._send(
            200,
            glb,
            "model/gltf-binary",
            {"Content-Disposition": f'attachment; filename="{name}"'},
        )

    def _send_city(self, version: str) -> None:
        """The exported city as one .glb (BX.city_one_file), for the portal's own viewer."""
        if version not in GA.LABELS:
            return self._json({"ok": False, "error": "Pick a version."}, 400)
        try:
            one = BX.city_one_file(BLENDER.folder(version), GA.LABELS[version])
        except P3G.ExportError:
            return self._json(
                {
                    "ok": False,
                    "error": "Export the city first: then it can be looked at here.",
                },
                404,
            )
        except (ValueError, KeyError, IndexError, struct.error, OSError) as e:
            return self._json(
                {"ok": False, "error": f"Couldn't put the city's files together: {e}"},
                500,
            )
        self._send_file_ranged(one, "model/gltf-binary")

    def _send_area(self, version: str, key: str) -> None:
        """A whole map area (its shell and detail files) as one .glb."""
        try:
            glb, _report = BX.area_glb(
                GA.out_dir(GAME_FILES.bin_dir), GAME_FILES.index(), version, key
            )
        except P3G.ExportError as e:
            return self._json(
                {"ok": False, "error": f"{str(e)[:1].upper()}{str(e)[1:]}."}, 404
            )
        except (OSError, P3G.p3d.P3dError) as e:
            return self._json(
                {"ok": False, "error": f"Couldn't read the area's files: {e}"}, 500
            )
        name = re.sub(r"[^A-Za-z0-9._-]", "_", key.rsplit("/", 1)[-1]) + ".glb"
        self._send(
            200,
            glb,
            "model/gltf-binary",
            {"Content-Disposition": f'attachment; filename="{name}"'},
        )

    def post_game_files_blender(self, body):
        """Every map area of the city as .glb files in extracted/blender/<version>/, and the sky round them;
        optionally at an hour ("hour": 0 to 24, with its fog) and in a weather ("weather": clear or rain). The sea
        comes too (ocean.glb), unless "ocean" is false."""
        try:
            hour = float(body["hour"]) if body.get("hour") not in (None, "") else None
        except (TypeError, ValueError):
            return self._json({"ok": False, "error": "The hour is from 0 to 24."}, 400)
        sea = {"ocean": False} if body.get("ocean") is False else {}
        err = BLENDER.start(
            str(body.get("version", "")),
            GAME_FILES.index(),
            hour,
            str(body.get("weather") or "clear"),
            **sea,
        )
        if err:
            return self._json(
                {"ok": False, "error": err},
                409 if "Already" in err or "being" in err else 400,
            )
        self._json(dict(BLENDER.status, ok=True))

    def _local_only(self) -> bool:
        peer = (self.client_address[0] if self.client_address else "").split("%")[0]
        if HOST not in ("127.0.0.1", "localhost", "::1") or peer not in (
            "127.0.0.1",
            "::1",
            "::ffff:127.0.0.1",
        ):
            self._json(
                {
                    "ok": False,
                    "error": "That only works on the computer the portal runs on.",
                },
                403,
            )
            return False
        return True

    def post_game_files_open_in_blender(self, body):
        """Make the scene (a copied file, a map area, or the city exported before) and start the person's own
        Blender with it imported; Blender saves it as a .blend beside the .glb for next time."""
        if not self._local_only():
            return
        version = str(body.get("version", ""))
        if version not in GA.LABELS:
            return self._json({"ok": False, "error": "Pick a version."}, 400)
        cast: list = []
        exe = BX.find_blender(GAME_FILES.bin_dir)
        if exe is None:
            return self._json(
                {
                    "ok": False,
                    "need_blender": True,
                    "error": "Couldn't find Blender on this computer. "
                    "Install it from blender.org, or tell the portal where blender.exe is.",
                },
                404,
            )
        folder = BLENDER.folder(version)
        out = GA.out_dir(GAME_FILES.bin_dir)
        try:
            if body.get("city"):
                files = sorted(folder.glob("*.glb"))
                if not files:
                    return self._json(
                        {
                            "ok": False,
                            "error": "Export the city first: then it opens as one scene.",
                        },
                        404,
                    )
                save = folder / f"{GA.LABELS[version]} city.blend"
                # every area in one file: Blender imports it in one go, not one import for every area
                glbs = files
                if not BX.saved_scene(save, files):
                    try:
                        glbs = [BX.city_one_file(folder, GA.LABELS[version])]
                    except (
                        P3G.ExportError,
                        ValueError,
                        KeyError,
                        IndexError,
                        struct.error,
                        OSError,
                    ):
                        glbs = files  # a file that won't join: one at a time, as before
            elif body.get("scene"):
                scene = str(body["scene"])
                glb, _r = BX.cutscene_glb(out, GAME_FILES.index(), version, scene)
                cast = list(getattr(_r, "cast", []) or [])
                name = re.sub(r"[^A-Za-z0-9._-]", "_", scene)
                glbs, save = (
                    [folder / BX.OPENED / f"{name}.glb"],
                    folder / BX.OPENED / f"{name}.blend",
                )
                glbs[0].parent.mkdir(parents=True, exist_ok=True)
                glbs[0].write_bytes(glb)
                # the scene and the ones joined on after it: each part's lines and sound start when it does
                parts = list(getattr(_r, "parts", []) or []) or [
                    {"name": scene, "start": 0.0}
                ]
                spoken, sounds = [], []
                for part in parts:
                    for cap in BX.cutscene_captions(
                        out, GAME_FILES.index(), version, part["name"]
                    ):
                        spoken.append(
                            dict(
                                cap,
                                start=cap["start"] + part["start"],
                                end=cap["end"] + part["start"],
                            )
                        )
                    found = BX.cutscene_sounds(
                        out, GAME_FILES.index(), version, part["name"]
                    )
                    sounds.append(found[0] if found else None)
                if spoken:  # the lines spoken in it, as subtitles beside the scene
                    glbs[0].with_suffix(".srt").write_text(
                        BX.CUT.srt(spoken), encoding="utf-8"
                    )
                # its sound, beside it: the Blender script puts it in the sequencer, in step with the pictures
                BX.write_sounds(glbs[0], sounds)
            elif body.get("area"):
                key = str(body["area"])
                glb, _r = BX.area_glb(out, GAME_FILES.index(), version, key)
                name = re.sub(r"[^A-Za-z0-9._-]", "_", key.rsplit("/", 1)[-1])
                glbs, save = (
                    [folder / BX.OPENED / f"{name}.glb"],
                    folder / BX.OPENED / f"{name}.blend",
                )
                glbs[0].parent.mkdir(parents=True, exist_ok=True)
                glbs[0].write_bytes(glb)
            else:
                game_path = str(body.get("path", ""))
                path = GAME_FILES.file_path(version, game_path)
                if path is None:
                    return self._json(
                        {
                            "ok": False,
                            "error": "That file isn't in your copied game files.",
                        },
                        404,
                    )
                glb, _r = BX.model_glb(
                    out, GAME_FILES.index(), version, game_path, path.read_bytes()
                )
                name = re.sub(
                    r"[^A-Za-z0-9._-]", "_", Path(game_path.replace("\\", "/")).stem
                )
                glbs, save = (
                    [folder / BX.OPENED / f"{name}.glb"],
                    folder / BX.OPENED / f"{name}.blend",
                )
                glbs[0].parent.mkdir(parents=True, exist_ok=True)
                glbs[0].write_bytes(glb)
            reopened = bool(body.get("city")) and BX.saved_scene(save, glbs)
            if reopened:  # the city was brought in and saved before: open that, at once
                BX.open_blend(exe, save)
            else:
                BX.open_in_blender(
                    exe,
                    glbs,
                    save,
                    GA.made_dir(GAME_FILES.bin_dir, BX.OUT_NAME) / "_scripts",
                    speed_settings()["fps"],
                )
        except P3G.ExportError as e:
            return self._json(
                {"ok": False, "error": f"Nothing to show in Blender: {e}."}, 415
            )
        except (OSError, P3G.p3d.P3dError) as e:
            return self._json(
                {"ok": False, "error": f"Couldn't open it in Blender: {e}"}, 500
            )
        one = body.get("city") and len(glbs) == 1 and not reopened
        self._json(
            {
                "ok": True,
                "blender": str(exe),
                "saved": GA._show_path(save),
                "files": len(glbs),
                "reopened": reopened,
                **({"one_file": GA._show_path(glbs[0])} if one else {}),
                # a cutscene's people: who is in it, and whose face moves (the game gives extras no face animation)
                **(
                    {
                        "people": [c["name"] for c in cast if c.get("model")],
                        "faces": [c["name"] for c in cast if c.get("face") == "moves"],
                    }
                    if cast
                    else {}
                ),
            }
        )

    def post_game_files_movie(self, body):
        """Start making a movie into a video the browser plays (once; it is kept)."""
        if not self._local_only():
            return
        path = GAME_FILES.file_path(
            str(body.get("version", "")), str(body.get("path", ""))
        )
        if path is None:
            return self._json(
                {"ok": False, "error": "That file isn't in your copied game files."},
                404,
            )
        st = MOVIES_JOB.start(path)
        self._json(
            dict(st, ok=st.get("state") != "error"),
            200 if st.get("state") != "error" else 424,
        )

    def post_game_files_textures(self, body):
        """Every texture as a .png, into extracted/textures/ (PC first; see portal/tools/textures.py)."""
        sources, _notes = GAME_FILES.sources()
        err = TEXTURE_JOB.start(GAME_FILES.index(), sources)
        if err:
            return self._json(
                {"ok": False, "error": err},
                409 if "Already" in err or "being" in err else 400,
            )
        self._json(dict(TEXTURE_JOB.status, ok=True))

    def post_game_files_speed(self, body):
        st = speed_settings()
        for k, field in (
            ("cores", "use_cores"),
            ("gpu", "use_gpu"),
            ("xbox_look", "xbox_look"),
        ):
            if isinstance(body.get(field), bool):
                st[k] = body[field]
        if body.get("fps") in BX.FRAME_RATES:
            st["fps"] = body["fps"]
        if "city_hour" in body and (
            body["city_hour"] in (None, "") or _an_hour(body["city_hour"])
        ):
            st["city_hour"] = (
                body["city_hour"] if _an_hour(body["city_hour"]) else None
            )  # None: as stored
        if body.get("city_weather") in P3G.WEATHERS:
            st["city_weather"] = body["city_weather"]
        try:
            SPEED_FILE.parent.mkdir(parents=True, exist_ok=True)
            SPEED_FILE.write_text(json.dumps(st), encoding="utf-8")
        except OSError as e:
            return self._json(
                {"ok": False, "error": f"Couldn't keep the setting: {e}"}, 500
            )
        apply_texture_look(st["xbox_look"])
        self._json(
            {
                "ok": True,
                "use_cores": st["cores"],
                "use_gpu": st["gpu"],
                "xbox_look": st["xbox_look"],
                "fps": st["fps"],
                "city_hour": st["city_hour"],
                "city_weather": st["city_weather"],
            }
        )

    def post_game_files_textures_stop(self, body):
        TEXTURE_JOB.stop()
        self._json({"ok": True})

    def post_game_files_ffmpeg_path(self, body):
        if not self._local_only():
            return
        err = MOVIES.remember_ffmpeg(GAME_FILES.bin_dir, str(body.get("path", "")))
        if err:
            return self._json({"ok": False, "error": err}, 400)
        self._json({"ok": True})

    def post_game_files_ffmpeg_install(self, body):
        if not self._local_only():
            return
        if MOVIES.find_ffmpeg(GAME_FILES.bin_dir):
            return self._json(
                {"ok": True, "message": "FFmpeg is already installed. Press Try again."}
            )
        ok, message = MOVIES.install_ffmpeg()
        self._json(
            {"ok": ok, "message": message, "error": "" if ok else message},
            200 if ok else 400,
        )

    def post_game_files_blender_path(self, body):
        if not self._local_only():
            return
        err = BX.remember_blender(GAME_FILES.bin_dir, str(body.get("path", "")))
        if err:
            return self._json({"ok": False, "error": err}, 400)
        self._json({"ok": True, "path": str(BX.find_blender(GAME_FILES.bin_dir) or "")})

    def post_game_files_blender_stop(self, body):
        BLENDER.stop()
        self._json({"ok": True})

    def post_game_files_start(self, body):
        versions = body.get("versions")
        if not isinstance(versions, list) or not all(
            isinstance(v, str) for v in versions
        ):
            return self._json({"ok": False, "error": "Pick at least one version."}, 400)
        err = GAME_FILES.start(
            versions,
            str(body.get("mode", "")),
            str(body.get("folders") or "game"),
            check=bool(body.get("check")),
        )
        if err:
            return self._json(
                {
                    "ok": False,
                    "error": err,
                    "up_to_date": err.startswith("Already copied"),
                },
                409 if "Already" in err or "being" in err else 400,
            )
        self._json({"ok": True, "status": dict(GAME_FILES.status)})

    def post_game_files_stop(self, body):
        GAME_FILES.stop()
        self._json({"ok": True})

    def post_game_files_open(self, body):
        if HOST not in ("127.0.0.1", "localhost", "::1"):
            return self._json(
                {
                    "ok": False,
                    "error": "Folders can only be opened when the portal runs on this computer.",
                },
                403,
            )
        which = str(body.get("folder", ""))
        if which.startswith("blender:"):
            folder = BLENDER.folder(which[8:])
            folder = folder if folder.is_dir() else None
        elif which == "textures":
            folder = TEXTURE_JOB.folder() if TEXTURE_JOB.folder().is_dir() else None
        else:
            folder = GAME_FILES.folder_for(which)
        if folder is None:
            return self._json(
                {"ok": False, "error": "That folder isn't there yet."}, 404
            )
        try:
            GA.open_folder(folder)
        except OSError as e:
            return self._json(
                {"ok": False, "error": f"Couldn't open the folder: {e}"}, 500
            )
        self._json({"ok": True, "folder": GA._show_path(folder)})

    def post_import(self, body):
        user = self._auth(body)
        if not user:
            return
        if user not in MAINTAINERS:
            return self._json(
                {"ok": False, "error": "Only maintainers can import submissions."}, 403
            )
        bundle = body.get("bundle")
        # descriptions and names are text: only matches and revisions are compiled, so only they need the compiler
        to_compile = isinstance(bundle, dict) and any(
            isinstance(bundle.get(k), dict) and bundle.get(k)
            for k in ("entries", "revisions")
        )
        if to_compile and not MV.find_msvc71_bin():
            return self._json({"ok": False, "error": NO_COMPILER_HELP})
        if IMPORT_STATUS.get("running"):
            return self._json(
                {"ok": False, "error": "A submission is already being imported."}, 409
            )
        n = (
            len(bundle.get("entries") or {})
            if isinstance(bundle, dict) and isinstance(bundle.get("entries"), dict)
            else 0
        )
        IMPORT_STATUS.clear()
        IMPORT_STATUS.update(
            running=True, total=n, done=0, added=0, already=0, failed=[], error=""
        )
        threading.Thread(
            target=import_submission, args=(bundle, user), name="import", daemon=True
        ).start()
        self._json({"ok": True, "started": True, "total": n})

    def post_upload(self, body):
        from cso_dso_dtr_decompiler import (
            verify_and_decompile_cso_dso,
            verify_and_decompile_dtr,
        )

        name = os.path.basename((body.get("filename") or "").strip())
        ext = Path(name).suffix.lower()
        if not name or ext not in (".cso", ".dso", ".dtr"):
            return self._json(
                {"ok": False, "error": "Only .cso, .dso and .dtr files are supported."}
            )
        try:
            raw = bytes.fromhex(body.get("hex_data") or "")
        except ValueError:
            return self._json(
                {"ok": False, "error": "File data was not valid hex."}, 400
            )
        res = (
            verify_and_decompile_dtr(raw, name)
            if ext == ".dtr"
            else verify_and_decompile_cso_dso(raw, name)
        )
        if not res.get("ok"):
            return self._json(
                {"ok": False, "error": f"Could not parse {name}: {res.get('error')}"}
            )
        (SCRIPTS_DIR / "uploads").mkdir(parents=True, exist_ok=True)
        (SCRIPTS_DIR / "uploads" / name).write_bytes(raw)
        self._json(script_list_payload("uploads/" + name))


# =========================================================================== #
# Startup
# =========================================================================== #


def main() -> None:
    PLOG.setup_logging(log_file=PRIVATE_DIR / "portal.log")
    try:
        import capstone  # noqa: F401
    except ImportError:
        sys.exit(
            "Capstone is required (function sizes, disassembly, address checks): pip install -r portal/requirements.txt"
        )
    _migrate_legacy_auth()
    try:
        tool_store()
    except Exception as e:  # noqa: BLE001 - machine API DB never blocks the portal
        log.exception("machine API store unavailable")
    load_registry()
    GA.move_made(BASE_DIR / "binaries")
    if not GF.startup(BASE_DIR / "binaries"):
        GF.pc_help(BASE_DIR / "binaries")
    if os.environ.get("SCARFACE_NO_AUTO_EXTRACT") != "1":
        try:
            ES.auto_extract(
                BASE_DIR / "binaries"
            )  # the game's scripts, for the Game Scripts tab
        except Exception as e:  # noqa: BLE001 - the scripts are a bonus; never stop the portal over them
            log.exception("game scripts auto-extract failed")
    else:
        print("[*] SCARFACE_NO_AUTO_EXTRACT=1: starting without unpacking binaries.")
    load_tasks()
    if not MV.find_msvc71_bin():
        print(
            "[!] The 2003 compiler is not installed yet. You can still browse functions and use decomp.me;"
        )
        print(
            "    to verify here, put VCToolkitSetup.exe in the project folder and run, from that folder:"
        )
        print("    python portal/scripts/setup_msvc71.py VCToolkitSetup.exe")
    p = progress()
    url = f"http://{'localhost' if HOST in ('127.0.0.1', '0.0.0.0') else HOST}:{PORT}"
    print("=" * 78)
    print(" SCARFACE: THE WORLD IS YOURS — MATCHING DECOMP PORTAL")
    print("=" * 78)
    print(f"  URL        : {url}")
    print(f"  Compiler   : {p['compiler']}")
    print(
        f"  Verified   : {p['matched_functions']:,} functions (PC {p['by_binary']['pc']:,}, Xbox {p['by_binary']['xbox']:,})"
    )
    print(
        f"  Work queue : {sum(1 for t in ALL_TASKS if t['status'] != 'VERIFIED' and in_default_queue(t)):,} functions"
    )
    if p.get("no_game"):
        print(
            "  NO GAME YET: put the US Xbox disc image (.iso, .zip or .7z) in the binaries folder and start the"
        )
        print(
            "               portal again. Until then there is nothing to work on (docs/GAME_VERSIONS.md)."
        )
    print(
        f"  Look-alikes: {len(GROUPS):,} groups; a match in one is tried on the rest of its group"
    )
    if any(t["bin"] == "proto" for t in ALL_TASKS):
        pp = p["prototype"]
        print(
            f"  Prototype  : {pp['matched']:,} / {pp['total']:,} (April 2006 Xbox build, unreleased code; counted on its own)"
        )
        same = sum(1 for t in ALL_TASKS if t.get("in_retail") == "code")
        older = sum(1 for t in ALL_TASKS if t.get("in_retail") == "method")
        if same or older:
            print(
                f"               {same:,} are the same code as retail (matched along with it) and {older:,} are older"
            )
            print(
                "               versions of retail functions; both are left out of the work queue"
            )
    print(f"  Maintainers: {', '.join(sorted(MAINTAINERS))}")
    if _local_page_ok():
        print(
            f"  Web origins: same-origin + local client pages ({', '.join(sorted(LOCAL_PAGE_ORIGINS))})"
        )
    else:
        print(
            "  Web origins: same-origin + local client pages are OFF (not a localhost server)"
        )
    if WEB_ORIGINS:
        print(f"  Web origins (extra): {', '.join(sorted(WEB_ORIGINS))}")
        foreign = sorted(
            o
            for o in WEB_ORIGINS
            if not (
                o == "null"
                or o.startswith(
                    (
                        "http://127.0.0.1:",
                        "http://localhost:",
                        "https://127.0.0.1:",
                        "https://localhost:",
                    )
                )
            )
        )
        if foreign:
            print(
                f"  [!] foreign page origins allowed: {', '.join(foreign)} — trusted LAN only,"
            )
            print("      take SCARFACE_WEB_ORIGINS back off afterwards.")
    else:
        print(
            "  Web origins (extra): none (set SCARFACE_WEB_ORIGINS for a page on another machine)"
        )
    if HOST not in ("127.0.0.1", "localhost", "::1"):
        print("[!] SCARFACE_HOST is not localhost: this computer answers the whole")
        print("    local network. Only for a trusted LAN, and take it back to")
        print("    127.0.0.1 afterwards. Windows firewall: allow TCP 8085 only")
        print("    while you test (docs/REMOTE_CLIENT_SPLIT.md).")
    print("=" * 78)
    for b, problem in BINARY_PROBLEMS.items():
        print(f"[!] NOT USED: {problem}")
    if not (BASE_DIR / ".git").exists():
        print(
            "[!] This folder was downloaded as a ZIP, not with git clone. Don't update it with a new ZIP: that"
        )
        print(
            "    would replace your verified functions. Connect it to Git once (docs/CONTRIBUTING.md,"
        )
        print('    "Downloaded the ZIP?"), then update with: git pull')
    # Check the game's scripts in the background: the portal is usable meanwhile.
    threading.Thread(target=check_scripts, name="script-check", daemon=True).start()
    # Mirror the registry into SQLite in the background: fresh checkouts start empty.
    threading.Thread(
        target=_backfill_registry_sqlite, name="registry-backfill", daemon=True
    ).start()
    n = catch_up_lookalikes()
    if n:
        print(
            f"[*] Trying earlier matches on {n:,} look-alike(s) in the background (for example the prototype's"
        )
        print("    copies of retail code); they are recorded as they match.")
    log.info(
        "portal listening on %s (%d verified, %d in work queue)",
        url,
        p["matched_functions"],
        sum(1 for t in ALL_TASKS if t["status"] != "VERIFIED" and in_default_queue(t)),
    )
    if os.environ.get("SCARFACE_NO_BROWSER") != "1":
        if os.name == "nt":
            subprocess.Popen(["cmd", "/c", "start", url])
        else:
            import webbrowser

            threading.Timer(1.0, lambda: webbrowser.open(url)).start()
    try:
        ThreadingHTTPServer((HOST, PORT), Handler).serve_forever()
    except KeyboardInterrupt:
        log.info("portal stopped by user")
        raise


if __name__ == "__main__":
    main()
