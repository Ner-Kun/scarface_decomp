"""portalctl: offline maintenance commands for the portal server.

Usage:
    python portal/portalctl.py ingest [--bin pc]   hash binaries into binary_sources,
                                                   populate functions from queue+registry
    python portal/portalctl.py init                create DB + seed tiers/limits
    python portal/portalctl.py mk-token HANDLE [--role contributor] [--days 90 | --never]
                                                   print a Bearer token (sfd_ + base64url)
    python portal/portalctl.py revoke HANDLE [--prefix abc123]
                                                   revoke tokens (sets revoked_at; auth already refuses them)
    python portal/portalctl.py list [--active-only]
                                                   list tokens by hash prefix (never the full hash)
    python portal/portalctl.py publish             snapshot registry counts into audit

Ingest never unpacks archives: it only hashes the program files that are
already in binaries/ (pc adapter now; schema already holds xb/proto/ps2).
The server starts without unpacked binaries; ingest fills the DB afterwards.
"""

from __future__ import annotations

import argparse
import hashlib
import json
import sys
import time
from pathlib import Path

PORTAL = Path(__file__).resolve().parent
BASE = PORTAL.parent
sys.path.insert(0, str(PORTAL / "tools"))

import server_store as SS  # noqa: E402


def _db_path(args) -> Path:
    if getattr(args, "db", ""):
        return Path(args.db)
    return PORTAL / "private" / "portal_tools.db"


def cmd_init(args) -> int:
    store = SS.get_store(_db_path(args)) if False else SS.Store(_db_path(args))
    print(f"DB ready: {store.path} (schema {SS.SCHEMA_VERSION})")
    print(f"tiers: {len(store.list_tiers())}")
    return 0


def _hash_file(p: Path) -> tuple[str, int]:
    h = hashlib.sha256()
    n = 0
    with open(p, "rb") as f:
        while True:
            b = f.read(1 << 20)
            if not b:
                break
            h.update(b)
            n += len(b)
    return h.hexdigest(), n


BIN_FILES = {
    "pc": "Scarface.exe",
    "xb": "default.xbe",
    "proto": "game.xbe",
    "ps2": "SLUS_211.11",
}


def cmd_ingest(args) -> int:
    """Hash binaries into binary_sources; adapter pc now, schema for others."""
    bins = (
        [args.bin]
        if getattr(args, "bin", "all") != "all"
        else ["pc", "xb", "proto", "ps2"]
    )
    store = SS.Store(_db_path(args))
    now = int(time.time())
    for b in bins:
        fname = BIN_FILES.get(b, b)
        p = BASE / "binaries" / fname
        if p.exists():
            digest, size = _hash_file(p)
            rel = f"binaries/{fname}"
        else:
            digest, size, rel = "", 0, f"binaries/{fname}"

        def _do(conn, b=b, rel=rel, digest=digest, size=size, now=now):
            conn.execute(
                "INSERT OR REPLACE INTO binary_sources(bin,path,sha256,size,ingested_at)"
                " VALUES(?,?,?,?,?)",
                (b, rel, digest, size, now),
            )

        store.write(_do)
        print(
            f"{b}: {rel} sha256={digest[:16] + '...' if digest else '(missing)'} size={size}"
        )

    # Functions adapter: pc now. Reads queue + registry files only (no unpack).
    qpath = BASE / "reports" / "full_remaining_queue.json"
    rpath = BASE / "reports" / "verified_registry.json"
    try:
        queue = json.loads(qpath.read_text(encoding="utf-8")) if qpath.exists() else []
    except Exception:  # noqa: BLE001
        queue = []
    try:
        reg = (
            json.loads(rpath.read_text(encoding="utf-8")).get("entries", {})
            if rpath.exists()
            else {}
        )
    except Exception:  # noqa: BLE001
        reg = {}
    tiers = store.list_tiers()
    count = 0

    def _tier_for(size: int) -> str:
        return SS.tier_for_size(size, tiers)

    rows = []
    seen = set()
    for t in queue if isinstance(queue, list) else []:
        try:
            b = t.get("bin")
            if args.bin != "all" and b != args.bin:
                continue
            if b not in BIN_FILES:
                continue
            va = int(t.get("fva_int", 0))
            size = int(t.get("size", 0))
            fn_id = f"{b}:0x{va:08X}"
            if fn_id in seen:
                continue
            seen.add(fn_id)
            rows.append(
                (
                    fn_id,
                    b,
                    va,
                    size,
                    str(t.get("symbol", "")),
                    str(t.get("flags", "")),
                    _tier_for(size),
                )
            )
        except Exception:  # noqa: BLE001
            continue
    for key, e in reg.items() if isinstance(reg, dict) else []:
        try:
            if not isinstance(e, dict) or key in seen:
                continue
            b = e.get("bin", "")
            if args.bin != "all" and b != args.bin:
                continue
            if b not in BIN_FILES:
                continue
            va = int(str(e.get("va", "0x0")), 16)
            size = int(e.get("size", 0))
            rows.append(
                (
                    key,
                    b,
                    va,
                    size,
                    str(e.get("symbol", "")),
                    str(e.get("flags", "")),
                    _tier_for(size),
                )
            )
            seen.add(key)
        except Exception:  # noqa: BLE001
            continue

    def _do_fns(conn):
        conn.executemany(
            "INSERT OR REPLACE INTO functions(fn_id,bin,va,size,symbol,flags,tier)"
            " VALUES(?,?,?,?,?,?,?)",
            rows,
        )
        return len(rows)

    if rows:
        count = store.write(_do_fns)
    print(
        f"functions upserted: {count} (adapter: {args.bin if getattr(args, 'bin', 'all') != 'all' else 'pc now, schema for xb/proto/ps2'})"
    )
    store.audit("portalctl", "ingest", f"bins={bins} functions={count}")
    return 0


def _fmt_ts(ts) -> str:
    if ts is None:
        return "never"
    try:
        return time.strftime("%Y-%m-%d %H:%M:%SZ", time.gmtime(int(ts)))
    except Exception:  # noqa: BLE001
        return str(ts)


TOKEN_PREFIX_LEN = 12


def cmd_mk_token(args) -> int:
    handle = args.handle.strip()
    role = args.role.strip().lower()
    if role not in ("contributor", "verifier", "maintainer", "admin"):
        print(f"bad role: {role}", file=sys.stderr)
        return 2
    if args.never:
        days = None
    else:
        try:
            days = int(args.days)
        except (TypeError, ValueError):
            print("bad --days: want a positive integer", file=sys.stderr)
            return 2
        if days <= 0:
            print("bad --days: want a positive integer", file=sys.stderr)
            return 2
    store = SS.Store(_db_path(args))

    def _do(conn):
        return SS.mint_bearer_token_in(conn, handle, role, days, args.label or "")

    try:
        raw, expires_at = store.write(_do)
    except Exception as e:  # noqa: BLE001
        print(f"could not store token: {e}", file=sys.stderr)
        return 1
    print("=" * 64)
    print("WARNING: this token is shown ONCE and will never appear again.")
    print("Save it NOW: env var or password manager. Never in repo or chat.")
    print("Lost it = it is gone. Only fix: admin revokes it, mk-token again.")
    print("The server stores only its SHA-256 hash and cannot recover the key.")
    print("=" * 64)
    print(f"handle: {handle} role: {role}")
    print(f"token: {raw}")
    print(f"expires: {_fmt_ts(expires_at)}")
    print("use: Authorization: Bearer <token>")
    return 0


def cmd_revoke(args) -> int:
    store = SS.Store(_db_path(args))
    handle = args.handle.strip()
    prefix = (args.prefix or "").strip().lower()
    now = int(time.time())

    def _do(conn):
        rows = conn.execute(
            "SELECT t.id,t.token_sha256 FROM tokens t JOIN users u ON t.user_id=u.id"
            " WHERE u.handle=? AND t.revoked_at IS NULL",
            (handle,),
        ).fetchall()
        if prefix:
            rows = [r for r in rows if str(r[1]).lower().startswith(prefix)]
        for tid, _digest in rows:
            conn.execute("UPDATE tokens SET revoked_at=? WHERE id=?", (now, tid))
        return len(rows)

    n = store.write(_do)
    if prefix:
        print(f"revoked {n} token(s) for {handle} with prefix {prefix}")
    else:
        print(f"revoked {n} token(s) for {handle}")
    return 0


def cmd_list(args) -> int:
    store = SS.Store(_db_path(args))
    now = int(time.time())
    rows = store.conn.execute(
        "SELECT u.handle,u.role,t.token_sha256,t.label,t.created_at,t.expires_at,t.revoked_at"
        " FROM tokens t JOIN users u ON t.user_id=u.id ORDER BY u.handle,t.created_at"
    ).fetchall()
    shown = 0
    for handle, role, digest, label, created_at, expires_at, revoked_at in rows:
        if revoked_at is not None:
            status = "revoked"
        elif expires_at is not None and int(expires_at) <= now:
            status = "expired"
        else:
            status = "active"
        if getattr(args, "active_only", False) and status != "active":
            continue
        # Never the full hash: prefix only (revoke matches on it with --prefix).
        print(
            f"{handle} role={role} sha256={str(digest)[:TOKEN_PREFIX_LEN]}…"
            f" label={label or '-'} created={_fmt_ts(created_at)}"
            f" expires={_fmt_ts(expires_at)} status={status}"
        )
        shown += 1
    print(f"{shown} token(s)")
    return 0


def cmd_publish(args) -> int:
    store = SS.Store(_db_path(args))
    try:
        reg = json.loads(
            (BASE / "reports" / "verified_registry.json").read_text(encoding="utf-8")
        )
        n = len(reg.get("entries", {}))
    except Exception:  # noqa: BLE001
        n = -1
    store.audit("portalctl", "publish", f"registry_entries={n}")

    def _do(conn):
        conn.execute(
            "INSERT OR REPLACE INTO server_limits(key,value) VALUES(?,?)",
            ("last_publish_entries", str(n)),
        )

    store.write(_do)
    print(f"published: registry_entries={n}")
    return 0


def main(argv=None) -> int:
    ap = argparse.ArgumentParser(prog="portalctl")
    ap.add_argument(
        "--db", default="", help="SQLite path (default portal/private/portal_tools.db)"
    )
    sub = ap.add_subparsers(dest="cmd", required=True)
    sub.add_parser("init", help="create DB + seed tiers/limits")
    pi = sub.add_parser("ingest", help="hash binaries + load functions (no unpack)")
    pi.add_argument("--bin", default="pc", help="pc|xb|proto|ps2|all (adapter pc now)")
    mt = sub.add_parser("mk-token", help="create a Bearer token (sfd_ + base64url)")
    mt.add_argument("handle")
    mt.add_argument("--role", default="contributor")
    mt.add_argument("--label", default="")
    mt.add_argument(
        "--days",
        default=90,
        help="token lifetime in days (default 90; ignored with --never)",
    )
    mt.add_argument(
        "--never",
        action="store_true",
        help="service token: no expiry (expires_at NULL)",
    )
    rv = sub.add_parser("revoke", help="revoke tokens (sets revoked_at)")
    rv.add_argument("handle")
    rv.add_argument(
        "--prefix",
        default="",
        help="only revoke tokens whose sha256 starts with this prefix",
    )
    ls = sub.add_parser("list", help="list tokens by hash prefix (never the full hash)")
    ls.add_argument(
        "--active-only", action="store_true", help="hide expired/revoked tokens"
    )
    sub.add_parser("publish", help="record registry snapshot into audit/limits")
    args = ap.parse_args(argv)
    if args.cmd == "init":
        return cmd_init(args)
    if args.cmd == "ingest":
        return cmd_ingest(args)
    if args.cmd == "mk-token":
        return cmd_mk_token(args)
    if args.cmd == "revoke":
        return cmd_revoke(args)
    if args.cmd == "list":
        return cmd_list(args)
    if args.cmd == "publish":
        return cmd_publish(args)
    return 2


if __name__ == "__main__":
    raise SystemExit(main())
