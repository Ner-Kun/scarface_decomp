#!/usr/bin/env python3
"""SQLite becomes the source of truth: one command moves every JSON source in.

Sources (JSON stays on disk as the generated view / rollback backup):

  verified_registry.json    -> registry_entries (one row per 'bin:0xVA')
  names.json                -> names + users + handle_aliases (via migrate_names)
  task_progress_state.json  -> task_progress (claim + best-attempt overlay)
  queue_exclusions.json     -> exclusions (bin/va/kind/why)
  reopened_matches.json     -> reopened_matches (whole match dict verbatim)
  decomp_audit_log.json     -> audit_log (whole entry verbatim, newest first)
  contributor_aliases.json  -> contributor_aliases + handle_aliases

NOT moved: full_remaining_queue.json (rebuilds from game files + registry +
exclusions through queue_builder, deterministically), binaries/ and
reconstructed_src/ (stay files), contributor_tokens.json (PIN hashes stay).

Idempotent: re-running changes nothing observable (upserts; the report shows
upserted=0 rows changed on the second run for names, same row counts else).
--dry-run works on a temporary clone of the database and writes nothing.
--verify-only compares the JSON against the database and reports
losses/extras without writing. Every source must report losses=0 or the
command exits 1.

    python portal/scripts/migrate_json_to_sqlite.py [--db PATH] [--dry-run] [--verify-only] [--json]
    python portal/scripts/migrate_json_to_sqlite.py --only registry,names [--db PATH]
"""

from __future__ import annotations

import argparse
import hashlib
import json
import shutil
import sqlite3
import sys
import tempfile
import time
from pathlib import Path

PORTAL = Path(__file__).resolve().parent.parent  # portal/
ROOT = PORTAL.parent  # the project folder
sys.path.insert(0, str(PORTAL / "tools"))
sys.path.insert(0, str(PORTAL / "scripts"))

import server_store as SS  # noqa: E402
import migrate_names as MN  # noqa: E402

ALL_SOURCES = (
    "registry",
    "names",
    "overlay",
    "exclusions",
    "reopened",
    "audit",
    "aliases",
)


def load_json(path: Path, default):
    try:
        return json.loads(path.read_text(encoding="utf-8"))
    except (OSError, ValueError):
        return default


def sha_of(items) -> str:
    h = hashlib.sha256()
    for s in items:
        h.update(s.encode("utf-8"))
        h.update(b"\0")
    return h.hexdigest()


def open_work_db(db_path: Path, dry_run: bool, verify_only: bool = False):
    if not dry_run:
        # verify-only never touches the report database: a missing file is
        # checked against an empty schema-v7 database in a temp dir (removed
        # afterwards), so the check reports db_rows=0 and a db_missing note
        # instead of creating a ~311 KB file as a side effect of schema init.
        # (A bare ":memory:" cannot work here: Store keeps one connection
        # for the writer thread and one per reader thread, and each would
        # see its own private empty database.)
        if verify_only and not db_path.exists():
            tmp = Path(tempfile.mkdtemp(prefix="sf_sqlite_verify_"))
            return SS.Store(tmp / "portal_tools.db"), tmp, False
        return SS.Store(db_path), None, False
    tmp = Path(tempfile.mkdtemp(prefix="sf_sqlite_migrate_"))
    clone = tmp / "portal_tools.db"
    if db_path.exists():
        src = sqlite3.connect(str(db_path))
        dst = sqlite3.connect(str(clone))
        with dst:
            src.backup(dst)
        src.close()
        dst.close()
        cloned = True
    else:
        cloned = False
    return SS.Store(clone), tmp, cloned


# -- registry ------------------------------------------------------------------


def migrate_registry(store: SS.Store, entries: dict) -> dict:
    items = [
        (k, json.dumps(v, separators=(",", ":"), ensure_ascii=False))
        for k, v in entries.items()
        if isinstance(v, dict)
    ]

    def _do(conn):
        n = 0
        for i in range(0, len(items), 2000):
            n += SS.upsert_registry_entries_in(conn, items[i : i + 2000])
        return n

    wrote = store.write(_do)
    return {"json_entries": len(entries), "rows_written": wrote}


def verify_registry(store: SS.Store, entries: dict, cap: int = 20) -> dict:
    want_keys = sorted(entries.keys())
    rows = store.conn.execute(
        "SELECT fn_key,entry_json FROM registry_entries"
    ).fetchall()
    got = {}
    for k, blob in rows:
        try:
            got[str(k)] = json.loads(blob)
        except ValueError:
            got[str(k)] = None
    losses = [k for k in want_keys if k not in got or got[k] != entries[k]]
    extras = [k for k in got if k not in entries]
    want_hash = sha_of(
        k
        + json.dumps(
            entries[k], sort_keys=True, separators=(",", ":"), ensure_ascii=False
        )
        for k in want_keys
    )
    got_hash = (
        sha_of(
            k
            + json.dumps(
                got[k], sort_keys=True, separators=(",", ":"), ensure_ascii=False
            )
            for k in sorted(got)
        )
        if got
        else ""
    )
    return {
        "losses": len(losses),
        "losses_sample": losses[:cap],
        "extras": len(extras),
        "extras_sample": extras[:cap],
        "json_rows": len(want_keys),
        "db_rows": len(got),
        "hash_match": (want_hash == got_hash) if got else False,
    }


# -- overlay --------------------------------------------------------------------


def migrate_overlay(store: SS.Store, overlay: dict) -> dict:
    rows = [(tid, e) for tid, e in overlay.items() if isinstance(e, dict)]
    skipped = sum(1 for tid in overlay if tid in ("schema", "scorer"))

    def _do(conn):
        for tid, e in rows:
            SS.upsert_task_progress_in(conn, str(tid), e)
        return len(rows)

    wrote = store.write(_do)
    return {"json_rows": len(rows), "meta_keys_skipped": skipped, "rows_written": wrote}


def verify_overlay(store: SS.Store, overlay: dict, cap: int = 20) -> dict:
    want = {tid: e for tid, e in overlay.items() if isinstance(e, dict)}
    got = store.write(lambda conn: SS.list_task_progress_in(conn))
    losses = [t for t in want if t not in got]
    mism = [
        t
        for t in want
        if t in got
        and any(
            str(got[t].get(k, "")) != str(want[t].get(k, "")) for k in SS_OVERLAY_CMP
        )
    ]
    return {
        "losses": len(losses) + len(mism),
        "losses_sample": (losses + [f"{t} (changed)" for t in mism])[:cap],
        "extras": sum(1 for t in got if t not in want),
        "json_rows": len(want),
        "db_rows": len(got),
    }


SS_OVERLAY_CMP = (
    "status",
    "claimed_by",
    "claim_expires_at",
    "best_matched_bytes",
    "best_pct",
    "best_by",
    "scorer",
    "decompme_slug",
)


# -- exclusions -------------------------------------------------------------------


def exclusion_items(doc: dict, lifted: bool) -> list:
    items = []
    for b, rows in ((doc.get("starts") or {}) if isinstance(doc, dict) else {}).items():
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
            mapped = SS.normalise_exclusion_kind(kind)
            if mapped is None:
                continue
            try:
                va = int(str(r.get("va")), 16)
            except (TypeError, ValueError):
                continue
            items.append((str(b), va, mapped, str(r.get("why") or "")[:500]))
    return items


def migrate_exclusions(store: SS.Store, doc: dict, lifted: bool) -> dict:
    items = exclusion_items(doc, lifted)

    def _do(conn):
        return SS.sync_exclusions_in(conn, items)

    wrote = store.write(_do)
    return {
        "json_items": len(items),
        "protection_lifted": lifted,
        "rows_written": wrote,
    }


def verify_exclusions(store: SS.Store, doc: dict, lifted: bool, cap: int = 20) -> dict:
    want = {(b, va, k) for b, va, k, _ in exclusion_items(doc, lifted)}
    got_rows = store.write(lambda conn: SS.list_exclusions_in(conn))
    got = {(r["bin"], int(r["va"]), r["kind"]) for r in got_rows}
    losses = sorted(want - got)
    extras = sorted(got - want)
    return {
        "losses": len(losses),
        "losses_sample": [f"{b}:0x{va:08X} {k}" for b, va, k in losses[:cap]],
        "extras": len(extras),
        "json_rows": len(want),
        "db_rows": len(got),
    }


# -- reopened ----------------------------------------------------------------------


def migrate_reopened(store: SS.Store, doc: dict) -> dict:
    matches = doc.get("matches") if isinstance(doc, dict) else None
    rows = [m for m in (matches or []) if isinstance(m, dict) and m.get("key")]

    def _do(conn):
        for m in rows:
            SS.upsert_reopened_in(
                conn,
                str(m["key"]),
                str(m.get("kind") or ""),
                str(m.get("why") or ""),
                m,
            )
        return len(rows)

    wrote = store.write(_do)
    return {"json_rows": len(rows), "rows_written": wrote}


def verify_reopened(store: SS.Store, doc: dict, cap: int = 20) -> dict:
    want = {}
    matches = doc.get("matches") if isinstance(doc, dict) else None
    for m in matches or []:
        if isinstance(m, dict) and m.get("key"):
            want[str(m["key"])] = m
    got_raw = store.write(lambda conn: SS.list_reopened_raw_in(conn))
    got = {
        str(m.get("key")): m for m in got_raw if isinstance(m, dict) and m.get("key")
    }
    losses = [k for k in want if k not in got or got[k] != want[k]]
    extras = [k for k in got if k not in want]
    return {
        "losses": len(losses),
        "losses_sample": losses[:cap],
        "extras": len(extras),
        "json_rows": len(want),
        "db_rows": len(got),
    }


# -- audit ---------------------------------------------------------------------------


def migrate_audit(store: SS.Store, entries: list) -> dict:
    rows = [e for e in entries if isinstance(e, dict)]
    ordered = list(reversed(rows))  # file is newest-first; table ids grow oldest-first

    def _do(conn):
        for e in ordered:
            SS.append_audit_in(
                conn,
                SS._audit_ts(e.get("time")),
                str(e.get("user") or ""),
                str(e.get("action") or ""),
                str(e.get("detail") or e.get("bytes") or e.get("symbol") or ""),
                e,
            )
        return len(ordered)

    wrote = store.write(_do)
    have = store.write(lambda conn: SS.count_audit_in(conn))
    return {"json_rows": len(rows), "rows_written": wrote, "db_rows_after": have}


def verify_audit(store: SS.Store, entries: list, cap: int = 5) -> dict:
    want = [e for e in entries if isinstance(e, dict)][:250]
    got = store.write(lambda conn: SS.list_audit_in(conn, 250))
    losses = 0
    sample = []
    if len(got) < len(want):
        losses = len(want) - len(got)
        sample = ["missing tail rows"]
    else:
        for w, g in zip(want, got):
            if g != w:
                losses += 1
                if len(sample) < cap:
                    sample.append(
                        f"mismatch time={w.get('time')!r} action={w.get('action')!r}"
                    )
    return {
        "losses": losses,
        "losses_sample": sample,
        "extras": max(0, len(got) - len(want)),
        "json_rows": len(want),
        "db_rows": len(got),
    }


# -- aliases ----------------------------------------------------------------------------


def migrate_aliases(store: SS.Store, doc: dict) -> dict:
    table = doc.get("aliases", doc) if isinstance(doc, dict) else {}
    rows = [
        (str(k), str(v))
        for k, v in table.items()
        if isinstance(v, str) and v and k != v
    ]
    rep = {"added": [], "same": 0, "conflicts": []}

    def _do(conn):
        for alias, canonical in rows:
            st = SS.upsert_contributor_alias_in(conn, alias, canonical)
            if st == "added":
                rep["added"].append(f"{alias!r} -> {canonical!r}")
            elif st == "same":
                rep["same"] += 1
            else:
                rep["conflicts"].append(f"{alias!r}: {st}")
        # runtime map too: point each alias at its canonical user when known.
        for alias, canonical in rows:
            user = SS.get_user_by_handle_in(conn, canonical)
            if user is not None:
                st = SS.add_alias_in(conn, alias, int(user["id"]))
                if st not in ("added", "same"):
                    rep["conflicts"].append(f"handle_alias {alias!r}: {st}")
        return len(rows)

    wrote = store.write(_do)
    rep["rows_written"] = wrote
    return rep


def verify_aliases(store: SS.Store, doc: dict, cap: int = 20) -> dict:
    table = doc.get("aliases", doc) if isinstance(doc, dict) else {}
    want = {
        str(k): str(v) for k, v in table.items() if isinstance(v, str) and v and k != v
    }
    got = store.write(lambda conn: SS.list_contributor_aliases_in(conn))
    losses = [k for k in want if got.get(k) != want[k]]
    extras = [k for k in got if k not in want]
    return {
        "losses": len(losses),
        "losses_sample": losses[:cap],
        "extras": len(extras),
        "json_rows": len(want),
        "db_rows": len(got),
    }


# -- main -------------------------------------------------------------------------------


def main(argv=None) -> int:
    ap = argparse.ArgumentParser(description="migrate every JSON source into SQLite")
    ap.add_argument("--db", default=str(PORTAL / "private" / "portal_tools.db"))
    ap.add_argument("--reports", default=str(ROOT / "reports"))
    ap.add_argument(
        "--tokens", default=str(PORTAL / "private" / "contributor_tokens.json")
    )
    ap.add_argument(
        "--only", default="", help="comma list of: " + ",".join(ALL_SOURCES)
    )
    ap.add_argument("--dry-run", action="store_true")
    ap.add_argument("--verify-only", action="store_true")
    ap.add_argument("--json", action="store_true", help="print the report as JSON")
    args = ap.parse_args(argv)

    only = [s.strip() for s in (args.only or "").split(",") if s.strip()] or list(
        ALL_SOURCES
    )
    bad = [s for s in only if s not in ALL_SOURCES]
    if bad:
        print(f"unknown source(s): {', '.join(bad)} (want: {', '.join(ALL_SOURCES)})")
        return 2

    reports = Path(args.reports)
    registry = load_json(reports / "verified_registry.json", {})
    entries = registry.get("entries", {}) if isinstance(registry, dict) else {}
    names_data = load_json(reports / "names.json", {})
    overlay = load_json(reports / "task_progress_state.json", {})
    exclusions_doc = load_json(reports / "queue_exclusions.json", {})
    reopened_doc = load_json(reports / "reopened_matches.json", {})
    audit_entries = load_json(reports / "decomp_audit_log.json", [])
    aliases_doc = load_json(reports / "contributor_aliases.json", {})
    try:
        from queue_builder import protection_lifted

        lifted = bool(protection_lifted(ROOT / "binaries"))
    except Exception:
        lifted = False

    from collections import Counter

    freq: Counter = Counter()
    for e in entries.values():
        if isinstance(e, dict) and str(e.get("verified_by") or "").strip():
            freq[str(e["verified_by"]).strip()] += 1
    registry_by = [h for h, _ in freq.most_common()]
    tokens = load_json(Path(args.tokens), {})
    token_handles = [
        h
        for h in (tokens.keys() if isinstance(tokens, dict) else [])
        if isinstance(h, str) and h.strip()
    ]

    db_missing = args.verify_only and not Path(args.db).exists()
    store, tmpdir, cloned = open_work_db(
        Path(args.db), args.dry_run, args.verify_only
    )
    now = int(time.time())
    rep: dict = {
        "dry_run": bool(args.dry_run),
        "db_cloned": cloned,
        "verify_only": bool(args.verify_only),
        "db_missing": bool(db_missing),
        "schema_version": SS.SCHEMA_VERSION,
        "sources": {},
    }

    if "registry" in only:
        r: dict = {}
        if not args.verify_only:
            r.update(migrate_registry(store, entries))
        r["verify"] = verify_registry(store, entries)
        rep["sources"]["registry"] = r
    if "names" in only:
        n: dict = {}
        if not args.verify_only:
            n.update(MN.migrate(store, names_data, registry_by, token_handles, now))
        n["verify"] = MN.verify(store, names_data)
        n["db_counts"] = SS.count_names_in(store.conn)
        rep["sources"]["names"] = n
    if "overlay" in only:
        o: dict = {}
        if not args.verify_only:
            o.update(
                migrate_overlay(store, overlay if isinstance(overlay, dict) else {})
            )
        o["verify"] = verify_overlay(
            store, overlay if isinstance(overlay, dict) else {}
        )
        rep["sources"]["overlay"] = o
    if "exclusions" in only:
        e: dict = {}
        if not args.verify_only:
            e.update(migrate_exclusions(store, exclusions_doc, lifted))
        e["verify"] = verify_exclusions(store, exclusions_doc, lifted)
        rep["sources"]["exclusions"] = e
    if "reopened" in only:
        ro: dict = {}
        if not args.verify_only:
            ro.update(migrate_reopened(store, reopened_doc))
        ro["verify"] = verify_reopened(store, reopened_doc)
        rep["sources"]["reopened"] = ro
    if "audit" in only:
        a: dict = {}
        if not args.verify_only:
            a.update(
                migrate_audit(
                    store, audit_entries if isinstance(audit_entries, list) else []
                )
            )
        a["verify"] = verify_audit(
            store, audit_entries if isinstance(audit_entries, list) else []
        )
        rep["sources"]["audit"] = a
    if "aliases" in only:
        al: dict = {}
        if not args.verify_only:
            al.update(migrate_aliases(store, aliases_doc))
        al["verify"] = verify_aliases(store, aliases_doc)
        rep["sources"]["aliases"] = al

    total_losses = sum(
        s.get("verify", {}).get("losses", 0) for s in rep["sources"].values()
    )
    rep["losses"] = total_losses
    rep["ok"] = total_losses == 0

    # After a clean full backfill: drop mirror rows of withdrawn matches
    # (their whole match dicts stay verbatim in reopened_matches) so the
    # mirror holds the effective verified set, then set the migrated flag
    # that switches server reads to the store. A protection-kind withdrawal
    # re-matched with the protection-removed copy (ref=unprotected) stays:
    # check_repo.withdrawn_matches counts it as verified. No flag on
    # dry-run, verify-only or any losses.
    rep["pruned_withdrawn"] = 0
    rep["kept_rematched"] = 0
    rep["flag_set"] = False
    if (
        rep["ok"]
        and not args.dry_run
        and not args.verify_only
        and set(only) == set(ALL_SOURCES)
    ):
        reopened = store.write(lambda conn: SS.list_reopened_in(conn))
        if reopened:
            def _prune(conn):
                pruned, kept = 0, 0
                for k, r in reopened.items():
                    blob = SS.get_registry_entry_json_in(conn, str(k))
                    try:
                        entry = json.loads(blob) if blob else {}
                    except ValueError:
                        entry = {}
                    if not SS.reopened_hides_in(r, entry):
                        kept += 1
                        continue
                    cur = conn.execute(
                        "DELETE FROM registry_entries WHERE fn_key=?", (str(k),)
                    )
                    pruned += cur.rowcount or 0
                return pruned, kept

            rep["pruned_withdrawn"], rep["kept_rematched"] = store.write(_prune)
        store.write(lambda conn: SS.set_sotr_in(conn))
        rep["flag_set"] = True

    try:
        if tmpdir is not None:
            shutil.rmtree(tmpdir, ignore_errors=True)
    except OSError:
        pass

    if args.json:
        print(json.dumps(rep, indent=2, ensure_ascii=False))
    else:
        mode = (
            "DRY-RUN (clone)"
            if args.dry_run
            else ("VERIFY-ONLY" if args.verify_only else "MIGRATE")
        )
        print(f"[{mode}] schema v{SS.SCHEMA_VERSION}, sources: {', '.join(only)}")
        if rep.get("db_missing"):
            print(f"  database {args.db} not found: nothing migrated yet, db_rows=0")
        for name, s in rep["sources"].items():
            v = s.get("verify", {})
            extra = " ".join(f"{k}={s[k]}" for k in sorted(s) if k != "verify")
            print(
                f"  {name}: {extra} | verify losses={v.get('losses')} extras={v.get('extras')}"
                f" json={v.get('json_rows')} db={v.get('db_rows')}"
                + (f" hash_match={v.get('hash_match')}" if "hash_match" in v else "")
            )
            for line in v.get("losses_sample", [])[:5]:
                print(f"    LOSS {line}")
        print(
            f"TOTAL losses={total_losses} -> {'OK: no losses' if rep['ok'] else 'FAIL: losses present'}"
        )
    return 0 if rep["ok"] else 1


if __name__ == "__main__":
    raise SystemExit(main())
