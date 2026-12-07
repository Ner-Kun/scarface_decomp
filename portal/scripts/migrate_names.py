#!/usr/bin/env python3
"""Move reports/names.json into the SQLite names table (portal/private/portal_tools.db).

What it does:
  1. Pre-creates users from the distinct verified_by handles of
     reports/verified_registry.json plus every handle in
     portal/private/contributor_tokens.json (role contributor; a handle
     ending in "(Founder)" is the founder and gets role maintainer).
     Typo variants of the founder handle become handle_aliases rows, not
     users, so the free strings collapse onto one users.handle.
  2. Imports every names.json entry with its provenance (by/why) verbatim:
     fn rows keep 'decorated' in subkey, data rows keep 'type' in subkey,
     member rows use the offset as subkey. Nothing is dropped: losses must
     be 0.
  3. Maps attribution strings to users through handle_aliases explicitly
     (exact-handle and "for <founder>" rules, listed in BY_RULES below);
     anything else stays free text in by_handle and is reported as
     unmapped, not lost. Alias conflicts are reported, first mapping wins.

Idempotent: running it twice changes nothing (the second run reports
upserted=0). --dry-run works on a temporary clone of the database and
writes nothing. --verify-only compares the JSON against the database and
reports losses/extras without writing.

    python portal/scripts/migrate_names.py [--db PATH] [--dry-run] [--verify-only] [--json]
"""

from __future__ import annotations

import argparse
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

import server_store as SS  # noqa: E402

FOUNDER_SUFFIX = "(Founder)"

# verified_by spellings that are the same person as the canonical handle.
TYPO_MAP = {
    "RRutherfordd (Founder)": "RRutherrfordd (Founder)",
    "RRutherrford (Founder)": "RRutherrfordd (Founder)",
}


def is_founder(handle: str) -> bool:
    return handle.strip().lower().endswith(FOUNDER_SUFFIX.lower())


def load_json(path: Path, default):
    try:
        return json.loads(path.read_text(encoding="utf-8"))
    except (OSError, ValueError):
        return default


def by_target(by: str, canonical: list[str]) -> tuple[str | None, str]:
    """(target handle, rule) for a free-form 'by' string, or (None, rule)."""
    s = (by or "").strip()
    if not s:
        return None, "empty"
    low = s.casefold()
    for h in canonical:
        if low == h.casefold():
            return h, "exact-handle"
    for h in canonical:
        if is_founder(h):
            first = h.split()[0].casefold()
            if f"for {first}" in low:
                return h, "for-founder"
    return None, "unmapped"


def iter_source(data: dict):
    """(kind, fn_id, subkey, info) for every names.json entry."""
    for key, info in (data.get("names") or {}).items():
        if isinstance(info, dict):
            yield "fn", key, str(info.get("decorated") or ""), info
    for cls, row in (data.get("members") or {}).items():
        if isinstance(row, dict):
            for off, info in row.items():
                if isinstance(info, dict):
                    yield "member", cls, off, info
    for key, info in (data.get("data") or {}).items():
        if isinstance(info, dict):
            yield "data", key, str(info.get("type") or ""), info


def open_work_db(db_path: Path, dry_run: bool) -> tuple[SS.Store, Path | None, bool]:
    """Store to migrate into; on dry-run a temporary clone (real DB untouched)."""
    if not dry_run:
        return SS.Store(db_path), None, False
    tmp = Path(tempfile.mkdtemp(prefix="sf_names_migrate_"))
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


def migrate(
    store: SS.Store,
    data: dict,
    registry_by: list[str],
    token_handles: list[str],
    now: int,
) -> dict:
    rep: dict = {
        "users_created": [],
        "users_existing": [],
        "users_role_changed": [],
        "aliases_added": [],
        "aliases_same": 0,
        "conflicts": [],
        "unmapped_by": {},
        "names_upserted": 0,
        "names_unchanged": 0,
    }

    # -- canonical users: token handles first, then registry handles by frequency.
    ordered: list[str] = []
    for h in token_handles + registry_by:
        h = (h or "").strip()
        if h and h not in ordered:
            ordered.append(h)
    canonical: list[str] = []
    for h in ordered:
        winner = TYPO_MAP.get(h)
        if winner is not None:
            if winner not in canonical:
                canonical.append(winner)
            continue
        folded = h.casefold()
        dup = next((c for c in canonical if c.casefold() == folded), None)
        if dup is not None:
            if dup != h:
                rep["conflicts"].append(
                    f"handle {h!r} folds onto existing user {dup!r}: kept {dup!r}"
                )
            continue
        canonical.append(h)

    def _do_users(conn: sqlite3.Connection):
        for h in canonical:
            role = "maintainer" if is_founder(h) else "contributor"
            had = SS.get_user_by_handle_in(conn, h)
            uid = SS.ensure_user_in(conn, h, role)
            if had is None:
                rep["users_created"].append(h)
            else:
                rep["users_existing"].append(h)
                if had["role"] != role:
                    if role == "maintainer":
                        conn.execute("UPDATE users SET role=? WHERE id=?", (role, uid))
                        rep["users_role_changed"].append(
                            f"{h}: {had['role']} -> {role}"
                        )
                    else:
                        rep["conflicts"].append(
                            f"user {h!r} keeps role {had['role']!r} (not downgraded to {role!r})"
                        )
        # typo variants collapse onto the canonical user, explicitly.
        for alias, winner in TYPO_MAP.items():
            user = SS.get_user_by_handle_in(conn, winner)
            if user is None:
                rep["conflicts"].append(f"typo target missing: {winner!r}")
                continue
            st = SS.add_alias_in(conn, alias, int(user["id"]))
            if st == "added":
                rep["aliases_added"].append(f"{alias!r} -> {winner!r} (typo)")
            elif st == "same":
                rep["aliases_same"] += 1
            else:
                rep["conflicts"].append(f"alias {alias!r}: {st}")

    store.write(_do_users)

    # -- names rows (+ attribution aliases).
    rows = list(iter_source(data))

    def _do_names(conn: sqlite3.Connection):
        for kind, fn_id, subkey, info in rows:
            name, by, why = (
                str(info.get("name") or ""),
                str(info.get("by") or ""),
                str(info.get("why") or ""),
            )
            target, rule = by_target(by, canonical)
            if target is not None:
                user = SS.get_user_by_handle_in(conn, target)
                if user is not None:
                    st = SS.add_alias_in(conn, by, int(user["id"]))
                    if st == "added":
                        rep["aliases_added"].append(
                            f"{by[:80]!r} -> {target!r} ({rule})"
                        )
                    elif st == "same":
                        rep["aliases_same"] += 1
                    else:
                        rep["conflicts"].append(f"alias {by[:80]!r}: {st}")
            else:
                rep["unmapped_by"][by[:120]] = rep["unmapped_by"].get(by[:120], 0) + 1
            old = conn.execute(
                "SELECT name,by_handle,why FROM names WHERE fn_id=? AND kind=? AND subkey=?",
                (fn_id, kind, subkey),
            ).fetchone()
            if old is not None and (str(old[0]), str(old[1]), str(old[2])) == (
                name,
                by,
                why,
            ):
                rep["names_unchanged"] += 1
                continue
            SS.upsert_name_in(conn, fn_id, kind, subkey, name, by, why, now)
            rep["names_upserted"] += 1

    store.write(_do_names)
    return rep


def verify(store: SS.Store, data: dict, cap: int = 50) -> dict:
    """Compare JSON against the table: losses (missing/mismatched) must be 0."""
    want: dict[tuple, tuple] = {}
    for kind, fn_id, subkey, info in iter_source(data):
        want[(kind, fn_id, subkey)] = (
            str(info.get("name") or ""),
            str(info.get("by") or ""),
            str(info.get("why") or ""),
        )
    got: dict[tuple, tuple] = {}
    for kind in SS.NAME_KINDS:
        for r in SS.get_names_in(store.conn, kind):
            got[(kind, r["fn_id"], r["subkey"])] = (r["name"], r["by"], r["why"])
    losses: list[str] = []
    for key, w in want.items():
        g = got.get(key)
        if g is None:
            losses.append(f"missing {key[0]} {key[1]} {key[2]}")
        elif g != w:
            losses.append(f"mismatch {key[0]} {key[1]} {key[2]}")
    extras = sum(1 for key in got if key not in want)
    return {
        "losses": len(losses),
        "losses_sample": losses[:cap],
        "extras": extras,
        "json_rows": len(want),
        "db_rows": len(got),
    }


def main(argv=None) -> int:
    ap = argparse.ArgumentParser(description="migrate reports/names.json into SQLite")
    ap.add_argument("--db", default=str(PORTAL / "private" / "portal_tools.db"))
    ap.add_argument("--names-json", default=str(ROOT / "reports" / "names.json"))
    ap.add_argument(
        "--registry", default=str(ROOT / "reports" / "verified_registry.json")
    )
    ap.add_argument(
        "--tokens", default=str(PORTAL / "private" / "contributor_tokens.json")
    )
    ap.add_argument("--dry-run", action="store_true")
    ap.add_argument("--verify-only", action="store_true")
    ap.add_argument("--json", action="store_true", help="print the report as JSON")
    args = ap.parse_args(argv)

    data = load_json(Path(args.names_json), {})
    reg = load_json(Path(args.registry), {})
    from collections import Counter

    freq: Counter = Counter()
    for e in (reg.get("entries") or {}).values():
        if isinstance(e, dict) and str(e.get("verified_by") or "").strip():
            freq[str(e["verified_by"]).strip()] += 1
    registry_by = [h for h, _ in freq.most_common()]
    tokens = load_json(Path(args.tokens), {})
    token_handles = [h for h in tokens.keys() if isinstance(h, str) and h.strip()]

    fn_n = len(data.get("names") or {})
    member_classes = len(data.get("members") or {})
    member_rows = sum(
        len(v) for v in (data.get("members") or {}).values() if isinstance(v, dict)
    )
    data_n = len(data.get("data") or {})
    counts = {
        "fn": fn_n,
        "members": member_classes,
        "member_rows": member_rows,
        "data": data_n,
    }

    store, tmpdir, cloned = open_work_db(Path(args.db), args.dry_run)
    now = int(time.time())
    rep: dict = {"counts": counts, "dry_run": bool(args.dry_run), "db_cloned": cloned}
    if not args.verify_only:
        rep.update(migrate(store, data, registry_by, token_handles, now))
    rep["verify"] = verify(store, data)
    rep["db_counts"] = SS.count_names_in(store.conn)
    rep["ok"] = rep["verify"]["losses"] == 0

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
        print(
            f"[{mode}] names.json: fn={fn_n} member_classes={member_classes}"
            f" (rows={member_rows}) data={data_n}"
        )
        if not args.verify_only:
            print(
                f"users: created={len(rep['users_created'])}"
                f" existing={len(rep['users_existing'])}"
                f" role_changed={len(rep['users_role_changed'])}"
            )
            for h in rep["users_created"]:
                print(f"  + user {h!r}")
            for h in rep["users_role_changed"]:
                print(f"  ! {h}")
            print(
                f"aliases: added={len(rep['aliases_added'])} same={rep['aliases_same']}"
                f" unmapped_by_strings={len(rep['unmapped_by'])}"
            )
            for a in rep["aliases_added"][:20]:
                print(f"  + alias {a}")
            if len(rep["aliases_added"]) > 20:
                print(f"  ... and {len(rep['aliases_added']) - 20} more")
            top_unmapped = sorted(rep["unmapped_by"].items(), key=lambda x: -x[1])[:8]
            for s, n in top_unmapped:
                print(f"  ? unmapped x{n}: {s[:100]!r}")
            print(
                f"names: upserted={rep['names_upserted']} unchanged={rep['names_unchanged']}"
            )
        v = rep["verify"]
        print(
            f"verify: json_rows={v['json_rows']} db_rows={v['db_rows']}"
            f" losses={v['losses']} extras={v['extras']}"
        )
        for line in v["losses_sample"]:
            print(f"  LOSS {line}")
        for c in rep.get("conflicts", []):
            print(f"  CONFLICT {c}")
        print("OK: no losses" if rep["ok"] else "FAIL: losses present")
    return 0 if rep["ok"] else 1


if __name__ == "__main__":
    raise SystemExit(main())
