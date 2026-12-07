"""SQLite source of truth: one switch, short transactions, JSON as backup.

reports/*.json stay on disk as the generated views and the rollback path.
Unless SCARFACE_LEGACY=1, the server reads these sources from the SQLite
store (portal/private/portal_tools.db) and writes both (store first, the
JSON view right after so a crash never leaves them disagreeing for long):

  verified_registry.json  -> registry_entries   (entry JSON per 'bin:0xVA')
  names.json              -> names              (fn/member/data rows)
  task_progress_state.json-> task_progress      (claim + best-attempt overlay)
  queue_exclusions.json   -> exclusions         (bin/va/kind/why)
  reopened_matches.json   -> reopened_matches   (withdrawn matches)
  decomp_audit_log.json   -> audit_log          (newest-first view, cap 250)
  contributor_aliases.json-> contributor_aliases + handle_aliases

Queue file (full_remaining_queue.json) is NOT mirrored: it rebuilds from
the game files + registry + exclusions (queue_builder), deterministically.

Reads go through store.conn (WAL, per-thread connections, busy_timeout);
writes go through store.write (the single writer queue). Every helper
below never raises: on a broken/unreachable store it returns None and the
caller falls back to the JSON file.
"""

from __future__ import annotations

import json
import os
from pathlib import Path
from typing import Any, Dict, Optional

try:
    import server_store as SS
except ImportError:  # tests import from portal/tools/
    from tools import server_store as SS  # type: ignore[no-redef]


def legacy_mode() -> bool:
    """SCARFACE_LEGACY=1 forces the JSON files (rollback, byte-identical)."""
    return os.environ.get("SCARFACE_LEGACY", "") == "1"


def store_is_truth(store) -> bool:
    """Whether reads prefer the store: migrated flag set, not LEGACY.

    Before the migration (or on any store trouble) every read is the JSON
    backup, byte-identical to the old behavior. Writers still mirror into
    the store best-effort, so the future migration finds warm tables.
    """
    if legacy_mode():
        return False
    try:
        return bool(store.write(lambda conn: SS.is_sotr_in(conn)))
    except Exception:
        return False


def read_json(path: Path, default):
    try:
        return json.loads(path.read_text(encoding="utf-8"))
    except Exception:
        return default


# -- registry ---------------------------------------------------------------


def load_registry_entries(store) -> Optional[Dict[str, dict]]:
    """{registry key: entry} from SQLite, or None (fall back to JSON)."""
    if legacy_mode():
        return None
    try:
        rows = store.conn.execute(
            "SELECT fn_key,entry_json FROM registry_entries"
        ).fetchall()
    except Exception:
        return None
    if not rows:
        return None
    out: Dict[str, dict] = {}
    for k, blob in rows:
        try:
            out[str(k)] = json.loads(blob)
        except ValueError:
            continue
    return out or None


# -- overlay -----------------------------------------------------------------

_OVERLAY_KEYS = (
    "status",
    "claimed_by",
    "claim_expires_at",
    "best_matched_bytes",
    "best_pct",
    "best_by",
    "best_cpp",
    "scorer",
    "decompme_slug",
)


def load_overlay(store) -> Optional[Dict[str, dict]]:
    if legacy_mode():
        return None
    try:
        got = store.write(lambda conn: SS.list_task_progress_in(conn))
    except Exception:
        return None
    return got if got else None


def save_overlay_row(store, task_id: str, entry: Dict[str, Any]) -> bool:
    slim = {k: entry.get(k) for k in _OVERLAY_KEYS}
    try:
        store.write(lambda conn: SS.upsert_task_progress_in(conn, str(task_id), slim))
        return True
    except Exception:
        return False


# -- audit ---------------------------------------------------------------------


def load_audit(store, limit: int = 250) -> Optional[list]:
    if legacy_mode():
        return None
    try:
        return store.write(lambda conn: SS.list_audit_in(conn, limit))
    except Exception:
        return None


# -- reopened / aliases / exclusions --------------------------------------------


def load_reopened(store) -> Optional[Dict[str, dict]]:
    if legacy_mode():
        return None
    try:
        got = store.write(lambda conn: SS.list_reopened_in(conn))
    except Exception:
        return None
    return got if got else None


def load_aliases(store) -> Optional[Dict[str, str]]:
    if legacy_mode():
        return None
    try:
        got = store.write(lambda conn: SS.list_contributor_aliases_in(conn))
    except Exception:
        return None
    return got if got else None


def load_exclusions(store) -> Optional[list]:
    if legacy_mode():
        return None
    try:
        got = store.write(lambda conn: SS.list_exclusions_in(conn))
    except Exception:
        return None
    return got if got else None
