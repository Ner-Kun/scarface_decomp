"""Where the verified registry is kept: the live file and the archive.

Since 7 December 2026 the project works on the PC game only. The matches of the other builds (the Xbox
game, the April 2006 Xbox prototype, the PS2 game and its overlays) were moved out of
reports/verified_registry.json into reports/archive/registry_<group>.json, where they stay as they were:
nothing adds to them or changes them. They are still read wherever a match of another build helps the PC
work (an Xbox twin's C++ as a PC starter, look-alikes, the call graph, names), so read the registry through
read() and the archive comes along. Writers go through live_only(): the archived builds are left out of the
live file, so they are never written twice.

A build is archived when its file is in the archive folder beside the live registry. A registry anywhere else
(a test's folder) has no archive, and every build in it is worked on as before. SCARFACE_ARCHIVE=off turns the
archive off for this run (the tests use it): every build is then worked on and nothing extra is read.

The archive can be undone when the project comes back to those builds: put the entries of
reports/archive/registry_<group>.json back into reports/verified_registry.json and delete the archive file.
"""

from __future__ import annotations

import json
import os
from pathlib import Path
from typing import Dict, Iterable, Optional, Set

ROOT = Path(__file__).resolve().parents[2]
LIVE = ROOT / "reports" / "verified_registry.json"
SCHEMA = "scarface_verified_registry_archive_v1"
# The archive files: one per group of builds. A PS2 overlay (ps2pause, ps2games, ...) goes with the PS2 game.
GROUPS = ("xb", "proto", "ps2")
# What the project works on while the others are archived; what the website shows.
MAIN = ("pc",)


def group_of(b: str) -> str:
    """The archive group of a build: "ps2" for the PS2 game and each of its overlays, else the build itself."""
    b = str(b or "")
    return "ps2" if b.startswith("ps2") else b


def archive_dir(live: Path = LIVE) -> Path:
    return Path(live).parent / "archive"


def archive_file(group: str, live: Path = LIVE) -> Path:
    return archive_dir(live) / f"registry_{group}.json"


def _off() -> bool:
    return os.environ.get("SCARFACE_ARCHIVE", "").strip().lower() in ("0", "off", "no", "false")


def archived_groups(live: Path = LIVE) -> Set[str]:
    """The groups whose matches are in the archive beside this live registry (none with SCARFACE_ARCHIVE=off)."""
    if _off():
        return set()
    return {g for g in GROUPS if archive_file(g, live).exists()}


def is_archived(b: str, live: Path = LIVE) -> bool:
    return group_of(b) in archived_groups(live)


def is_active(b: str, live: Path = LIVE) -> bool:
    """Whether a build is worked on: queued, claimed, verified and recorded. False for an archived build."""
    return not is_archived(b, live)


def _read(path: Path) -> dict:
    return json.loads(Path(path).read_text(encoding="utf-8"))


def read_archive(live: Path = LIVE, groups: Optional[Iterable[str]] = None) -> Dict[str, dict]:
    """The archived entries (all groups, or the ones asked for), key -> entry."""
    out: Dict[str, dict] = {}
    for g in sorted(archived_groups(live)):
        if groups is not None and g not in groups:
            continue
        try:
            out.update(_read(archive_file(g, live)).get("entries") or {})
        except (OSError, ValueError):
            continue
    return out


def read(path: Path = LIVE, archive: bool = True, default: Optional[dict] = None) -> dict:
    """The registry at `path`, with the archived entries beside it added (archive=False: the live file only).
    A missing or unreadable live file gives `default` (an empty registry if None), still with the archive."""
    path = Path(path)
    try:
        reg = _read(path)
    except (OSError, ValueError):
        reg = dict(default) if default is not None else {"schema": "scarface_verified_registry_v1", "entries": {}}
    reg.setdefault("entries", {})
    if archive:
        extra = read_archive(path)
        if extra:
            entries = dict(extra)
            entries.update(reg["entries"])              # the live file wins, should a key be in both
            reg["entries"] = entries
    return reg


def entries(path: Path = LIVE, archive: bool = True) -> Dict[str, dict]:
    return read(path, archive).get("entries", {})


def live_only(reg: dict, live: Path = LIVE) -> dict:
    """`reg` without the archived builds' entries: what is written to the live file."""
    groups = archived_groups(live)
    if not groups:
        return reg
    out = dict(reg)
    out["entries"] = {k: e for k, e in (reg.get("entries") or {}).items()
                      if group_of((e or {}).get("bin") or k.split(":", 1)[0]) not in groups}
    return out


def write_archive(reg: dict, groups: Iterable[str], live: Path = LIVE, when: str = "", why: str = "") -> Dict[str, int]:
    """Move the entries of `groups` from `reg` into their archive files (made once; an existing file is kept as
    it is). Returns how many entries each new file holds. `reg` itself is not changed: write live_only(reg)
    afterwards."""
    archive_dir(live).mkdir(parents=True, exist_ok=True)
    made: Dict[str, int] = {}
    for g in groups:
        path = archive_file(g, live)
        if path.exists():
            continue
        sel = {k: e for k, e in (reg.get("entries") or {}).items()
               if group_of((e or {}).get("bin") or k.split(":", 1)[0]) == g}
        doc = {"schema": SCHEMA, "group": g, "archived_at": when, "why": why,
               "compiler": reg.get("compiler"), "binaries": {b: v for b, v in (reg.get("binaries") or {}).items()
                                                             if group_of(b) == g},
               "rules": reg.get("rules"), "entries": dict(sorted(sel.items()))}
        path.write_text(json.dumps(doc, indent=1, ensure_ascii=False) + "\n", encoding="utf-8", newline="\n")
        made[g] = len(sel)
    return made
