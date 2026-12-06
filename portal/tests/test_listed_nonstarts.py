"""A start reports/queue_exclusions.json lists as not a function start leaves an older queue."""
import importlib
import json


def test_a_listed_nonstart_leaves_the_queue_and_gives_its_bytes_back(tmp_path, monkeypatch):
    server = importlib.import_module("decomp_portal_server")
    (tmp_path / "queue_exclusions.json").write_text(json.dumps({"starts": {"proto": [
        {"va": "0x002F003C", "kind": "nonstart", "why": "a tail"},
        {"va": "0x00100000", "kind": "nonstart", "why": "matched anyway"},
        {"va": "0x00200000", "kind": "library", "why": "a library function"}]}}), encoding="utf-8")
    monkeypatch.setattr(server, "REPORTS_DIR", tmp_path)
    tasks = [{"bin": "proto", "fva_int": 0x2F0010, "size": 44, "hint": "Called directly; 44 bytes."},
             {"bin": "proto", "fva_int": 0x2F003C, "size": 2, "hint": ""},
             {"bin": "proto", "fva_int": 0x100000, "size": 8, "hint": ""},
             {"bin": "proto", "fva_int": 0x1FFFF0, "size": 16, "hint": ""},
             {"bin": "proto", "fva_int": 0x200000, "size": 30, "hint": ""}]
    kept = server.drop_listed_nonstarts(tasks, {"proto:0x00100000"})
    assert [t["fva_int"] for t in kept] == [0x2F0010, 0x1FFFF0, 0x100000]          # a matched one stays
    assert kept[1]["size"] == 16                     # a library function is not a piece of the one before it
    assert kept[0]["size"] == 46 and kept[0]["hint"] == "Called directly; 46 bytes."
