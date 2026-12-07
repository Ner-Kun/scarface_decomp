"""portal/scripts/check_repo.py passes on the repository (the same check CI runs)."""
import check_repo


def test_repository_is_consistent(capsys, archive_on):     # as committed, with reports/archive/
    assert check_repo.main() == 0, capsys.readouterr().out


def test_queue_seed_data_is_tracked_and_valid():
    """A fresh download builds the same work queue as an old copy only if these seed files are present."""
    import queue_builder as Q
    from conftest import ROOT
    seeds = Q.seed_data(ROOT)
    assert len(seeds["known_functions"]) > 1000
    starts = seeds["extra_starts"]
    assert set(starts) <= {"pc", "xb", "proto"} and sum(len(v) for v in starts.values()) > 900
    for vas in starts.values():
        assert all(len(v) == 10 and int(v, 16) > 0 for v in vas) and vas == sorted(set(vas))
    # library functions the list missed, Bink and the starts that are not functions are left out like the C runtime; never a matched one
    import json
    reg = json.loads((ROOT / "reports" / "verified_registry.json").read_text(encoding="utf-8"))["entries"]
    ex = json.loads((ROOT / "reports" / "queue_exclusions.json").read_text(encoding="utf-8"))["starts"]["xb"]
    assert {r["kind"] for r in ex} <= {"library", "bink", "nonstart"} and all(r["why"] for r in ex)
    assert not [r["va"] for r in ex if "xb:" + r["va"] in reg]
    assert {r["va"] for r in ex} <= set(seeds["library"]["xb"])


def test_registry_from_another_game_version_is_rejected(tmp_path, monkeypatch):
    """A registry re-verified against a non-US or unpatched copy must not get through CI."""
    import json
    from conftest import ROOT
    (tmp_path / "reports").mkdir()
    reg = json.loads((ROOT / "reports" / "verified_registry.json").read_text(encoding="utf-8"))
    reg["binaries"]["xb"]["sha256"] = "0" * 64
    (tmp_path / "reports" / "verified_registry.json").write_text(json.dumps(reg), encoding="utf-8")
    monkeypatch.setattr(check_repo, "ROOT", tmp_path)
    problems = []
    check_repo.check_registry(problems)
    assert any("not an accepted game version" in p for p in problems), problems


def test_portal_refuses_other_game_versions(tmp_path, monkeypatch):
    """A default.xbe that isn't the US disc's is not used: no functions, and the page says why."""
    import importlib
    import sys
    from conftest import PORTAL
    sys.path.insert(0, str(PORTAL))
    srv = importlib.import_module("decomp_portal_server")
    fake = tmp_path / "default.xbe"
    fake.write_bytes(b"XBEH" + bytes(0x400))
    monkeypatch.setattr(srv, "BINARIES", {"xb": fake})
    monkeypatch.setattr(srv, "_IMAGES", {})
    monkeypatch.setattr(srv, "BINARY_PROBLEMS", {})
    assert srv.image_for("xb") is None and srv.accepted_binaries() == {}
    assert "not the Xbox, US disc copy" in srv.BINARY_PROBLEMS["xb"]
    assert "docs/GAME_VERSIONS.md" in srv.BINARY_PROBLEMS["xb"]


def test_a_start_listed_as_not_a_function_is_not_counted_from_an_older_queue(tmp_path):
    """The queue file is built once from the game files; a start added to queue_exclusions.json later must not
    be counted as open work on the computers whose queue still has it."""
    import json
    import registry_outputs as RO
    reports = tmp_path / "reports"
    reports.mkdir()
    (reports / "queue_exclusions.json").write_text(json.dumps(
        {"starts": {"pc": [{"va": "0x006BC12B", "kind": "nonstart", "why": "inside another function"},
                           {"va": "0x006DE900", "kind": "protection", "why": "still a function"}]}}))
    queue = [{"bin": "pc", "fva_int": 0x006BBF20, "size": 2624}, {"bin": "pc", "fva_int": 0x006BC12B, "size": 2065},
             {"bin": "pc", "fva_int": 0x006DE900, "size": 40}, {"bin": "xb", "fva_int": 0x006BC12B, "size": 10}]
    kept = RO.drop_excluded(queue, reports)
    assert [(t["bin"], t["fva_int"]) for t in kept] == [("pc", 0x006BBF20), ("pc", 0x006DE900), ("xb", 0x006BC12B)]
    assert RO.drop_excluded(None, reports) is None
    assert RO.drop_excluded(queue, tmp_path / "nowhere") == queue


def test_a_proposal_for_an_already_verified_function_is_refused(tmp_path, monkeypatch):
    """An open function is one with no registry entry and no waiting file, whatever the listing calls it."""
    (tmp_path / "reports" / "to_submit").mkdir(parents=True)
    (tmp_path / "reports" / "to_submit" / "pc_0040F480.cpp").write_text("// done twice\n", encoding="utf-8")
    (tmp_path / "reports" / "to_submit" / "pc_0040F4B0.cpp").write_text("// open\n", encoding="utf-8")
    monkeypatch.setattr(check_repo, "ROOT", tmp_path)
    problems = []
    check_repo.check_pending({"entries": {"pc:0x0040F480": {}}}, problems)
    assert len(problems) == 1 and "pc_0040F480.cpp: already verified" in problems[0]
    (tmp_path / "reports" / "to_revise").mkdir()
    (tmp_path / "reports" / "to_revise" / "pc_0040F480.cpp").write_text("// better names\n", encoding="utf-8")
    (tmp_path / "reports" / "to_revise" / "pc_0040F4B0.cpp").write_text("// not matched yet\n", encoding="utf-8")
    problems = []
    check_repo.check_pending({"entries": {"pc:0x0040F480": {}}}, problems)
    assert sorted(problems) == [
        "reports/to_revise/pc_0040F4B0.cpp: not matched yet; send it as a new match in reports/to_submit/",
        "reports/to_submit/pc_0040F480.cpp: already verified in the registry (not open); better text for it goes in reports/to_revise/"]
