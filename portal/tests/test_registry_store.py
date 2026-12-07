"""The archive of the builds the project isn't working on (portal/tools/registry_store.py, reports/archive/):
the live registry holds the PC game, the archive the Xbox, prototype and PS2 matches, read for help and never
written again."""
import json
import os

import pytest

import registry_store as RS

ENTRY = {"size": 4, "code": "void f() {}", "flags": "/O2", "symbol": "sub"}


def _reg(*keys):
    return {"schema": "scarface_verified_registry_v1", "compiler": "cl",
            "binaries": {"pc": {"file": "Scarface.exe"}, "xb": {"file": "default.xbe"}},
            "entries": {k: dict(ENTRY, bin=k.split(":")[0], va=k.split(":")[1]) for k in keys}}


@pytest.fixture
def tree(tmp_path, archive_on):
    """A reports/ folder with its live registry and an archive of the Xbox and PS2 matches."""
    live = tmp_path / "reports" / "verified_registry.json"
    live.parent.mkdir()
    reg = _reg("pc:0x00401000", "xb:0x00011000", "ps2:0x00100000", "ps2pause:0x00200000", "proto:0x00012000")
    made = RS.write_archive(reg, ("xb", "ps2"), live, when="2026-12-07", why="PC only")
    assert made == {"xb": 1, "ps2": 2}
    live.write_text(json.dumps(RS.live_only(reg, live)), encoding="utf-8")
    return live, reg


def test_the_live_file_keeps_only_what_is_worked_on(tree):
    live, _ = tree
    kept = json.loads(live.read_text(encoding="utf-8"))["entries"]
    assert sorted(kept) == ["pc:0x00401000", "proto:0x00012000"]      # proto wasn't archived here
    assert RS.archived_groups(live) == {"xb", "ps2"}
    assert RS.is_archived("ps2pause", live) and RS.is_archived("xb", live)    # an overlay goes with the PS2 game
    assert RS.is_active("pc", live) and RS.is_active("proto", live)


def test_reading_brings_the_archive_along(tree):
    live, reg = tree
    got = RS.read(live)
    assert got["entries"] == reg["entries"]
    assert sorted(RS.read(live, archive=False)["entries"]) == ["pc:0x00401000", "proto:0x00012000"]
    doc = json.loads(RS.archive_file("ps2", live).read_text(encoding="utf-8"))
    assert doc["schema"] == RS.SCHEMA and doc["group"] == "ps2" and doc["why"] == "PC only"


def test_writing_never_puts_an_archived_build_back(tree):
    live, _ = tree
    reg = RS.read(live)
    reg["entries"]["xb:0x00022000"] = dict(ENTRY, bin="xb", va="0x00022000")
    reg["entries"]["pc:0x00402000"] = dict(ENTRY, bin="pc", va="0x00402000")
    out = RS.live_only(reg, live)
    assert "xb:0x00022000" not in out["entries"] and "pc:0x00402000" in out["entries"]


def test_an_archive_file_is_made_once(tree):
    live, reg = tree
    before = RS.archive_file("xb", live).read_text(encoding="utf-8")
    assert RS.write_archive(_reg("xb:0x00099000"), ("xb",), live) == {}
    assert RS.archive_file("xb", live).read_text(encoding="utf-8") == before


def test_turned_off_everything_is_worked_on(tree, monkeypatch):
    live, _ = tree
    monkeypatch.setenv("SCARFACE_ARCHIVE", "off")
    assert RS.archived_groups(live) == set() and RS.is_active("xb", live)
    assert sorted(RS.read(live)["entries"]) == ["pc:0x00401000", "proto:0x00012000"]


def test_a_registry_with_no_archive_beside_it_is_as_before(tmp_path, archive_on):
    live = tmp_path / "verified_registry.json"
    live.write_text(json.dumps(_reg("xb:0x00011000")), encoding="utf-8")
    assert RS.archived_groups(live) == set() and RS.is_active("xb", live)
    assert RS.live_only(json.loads(live.read_text()), live)["entries"].keys() == {"xb:0x00011000"}


def test_the_repository_is_pc_only(archive_on):
    """As committed: the Xbox, prototype and PS2 matches are in reports/archive/, the live registry is the PC's."""
    assert RS.archived_groups() == {"xb", "proto", "ps2"}
    live = json.loads(RS.LIVE.read_text(encoding="utf-8"))["entries"]
    assert live and all(e["bin"] == "pc" for e in live.values())
    every = RS.entries()
    assert any(k.startswith("xb:") for k in every) and any(k.startswith("ps2") for k in every)


def test_the_portal_turns_archived_builds_down(archive_on):
    import importlib
    import sys
    from pathlib import Path
    sys.path.insert(0, str(Path(__file__).resolve().parents[1]))
    S = importlib.import_module("decomp_portal_server")
    xb = {"id": "xb_00011000", "bin": "xb", "fva_int": 0x11000, "size": 4, "symbol": "sub_00011000", "flags": "/O2"}
    pc = {"id": "pc_00401000", "bin": "pc", "fva_int": 0x401000, "size": 4, "symbol": "sub_00401000", "flags": "/O2"}
    assert S.archived(xb) and not S.archived(pc)
    assert not S.in_default_queue(xb) and S.in_default_queue(pc)
    with pytest.raises(ValueError, match="PC game only"):
        S.record_verified(xb, "void f() {}", "me", "test", {}, write=False)
    assert S.describe_verified(xb, "Does a thing.", "me") == S.ARCHIVED_HELP


def test_the_status_block_says_what_is_archived():
    import registry_outputs as RO
    reg = _reg("pc:0x00401000", "xb:0x00011000", "xb:0x00011010", "proto:0x00012000")
    text = RO.status_block(reg, None, {"xb", "proto"})
    assert "PC game only for now" in text and "the Xbox game (2)" in text and "April 2006 Xbox prototype (1)" in text
    assert "| Xbox" not in text
    assert "| Xbox `default.xbe`" in RO.status_block(reg, None, set())
