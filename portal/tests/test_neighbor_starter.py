"""Neighbor starters (portal/tools/neighbor_starter.py) and their hook in /api/task.

Unit: pairing by (instr kind, reloc kind, prefix), float collapsing, conflicts,
leftovers, and the two-rank choice (twin before lookalike).
Integration: a real HTTP GET /api/task on localhost — a twin's code first,
synth never overwriting it — then the server is shut down.
"""

import importlib
import json
import sys
import threading
import urllib.request
from http.server import ThreadingHTTPServer

import pytest

import conftest

sys.path.insert(0, str(conftest.PORTAL / "tools"))
import neighbor_starter as NS  # noqa: E402


def F(instr, reloc="none", prefix=""):
    return NS.Field(instr, reloc, prefix)


def test_unique_keys_pair_up():
    src = [F("mov", "6", "8B"), F("call", "20", "E8"), F("ret")]
    dst = [F("call", "20", "E8"), F("ret"), F("mov", "6", "8B")]
    a = NS.align_fields(src, dst)
    assert sorted(a.pairs) == [(0, 2), (1, 0), (2, 1)]
    assert a.leftover_src == [] and a.leftover_dst == [] and a.conflicts == []
    assert NS.build_map(a, [0x1000, 0x1005, 0x100A], [0x2000, 0x2005, 0x200A]) == {
        0x1000: 0x200A,
        0x1005: 0x2000,
        0x100A: 0x2005,
    }


def test_two_candidates_are_left_untouched():
    src = [F("mov", "6", "8B"), F("ret")]
    dst = [F("mov", "6", "8B"), F("mov", "6", "8B"), F("ret")]
    a = NS.align_fields(src, dst)
    assert a.pairs == [(1, 2)]  # only the unambiguous one
    assert a.leftover_src == [0] and a.leftover_dst == [0, 1]
    assert a.conflicts == [(0, [0, 1])]  # both candidates reported, none taken


def test_float_instructions_collapse_into_one_kind():
    assert (
        NS.instr_kind("fld") == NS.instr_kind("movss") == NS.instr_kind("ADDSS") == "fp"
    )
    assert NS.instr_kind("mov") == "mov" and NS.instr_kind("call") == "call"
    a = NS.align_fields([F("fld", "none", "D9")], [F("movss", "none", "D9")])
    assert a.pairs == [(0, 0)] and not a.conflicts
    b = NS.align_fields([F("fadd")], [F("mov")])
    assert b.pairs == [] and b.leftover_src == [0] and b.leftover_dst == [0]


def test_leftovers_are_reported_on_both_sides():
    a = NS.align_fields([F("mov"), F("push"), F("ret")], [F("mov"), F("ret"), F("pop")])
    assert a.pairs == [(0, 0), (2, 1)]
    assert a.leftover_src == [1] and a.leftover_dst == [2] and a.conflicts == []


def test_two_ranks_twin_before_lookalike():
    assert NS.rank_of("twin") == NS.rank_of("counterpart") == 0
    assert NS.rank_of("lookalike") == 1
    assert NS.rank_of("synth") == 99
    task = {"status": "UNCLAIMED"}
    twin = lambda t: ("TWIN_CODE", "twin_id")  # noqa: E731
    look = lambda t: ("LOOK_CODE", "look_id")  # noqa: E731
    assert NS.starter_for(task, twin, look, 1) == (
        "TWIN_CODE",
        "twin_id",
        "counterpart",
    )
    assert NS.starter_for(task, lambda t: ("", ""), look, 1) == (
        "LOOK_CODE",
        "look_id",
        "lookalike",
    )
    assert NS.starter_for(task, lambda t: ("", ""), look, 0) == (
        "",
        "",
        "",
    )  # gate: none matched
    assert NS.starter_for(task, lambda t: ("", ""), lambda t: ("", ""), 3) == (
        "",
        "",
        "",
    )
    assert NS.starter_for({"status": "VERIFIED"}, twin, look, 1) == ("", "", "")


@pytest.fixture(scope="module")
def S():
    sys.path.insert(0, str(conftest.PORTAL))
    return importlib.import_module("decomp_portal_server")


def _task(tid, b, va, symbol, status):
    return {
        "id": tid,
        "bin": b,
        "fva_int": va,
        "va": f"0x{va:08X}",
        "symbol": symbol,
        "size": 6,
        "flags": conftest.FLAGS,
        "status": status,
        "match_substr": symbol.split("::")[-1] + "@",
    }


@pytest.fixture()
def served(S, monkeypatch):
    twin = _task("xb_00001000", "xb", 0x1000, "Foo::vfunc_01", "VERIFIED")
    dst = _task("pc_00002000", "pc", 0x2000, "Foo::vfunc_01", "UNCLAIMED")
    plain = _task("pc_00003000", "pc", 0x3000, "sub_00003000", "UNCLAIMED")
    tasks = {t["id"]: t for t in (twin, dst, plain)}
    monkeypatch.setattr(S, "TASK_BY_ID", tasks)
    monkeypatch.setattr(S, "BY_SYMBOL", {"Foo::vfunc_01": [twin, dst]})
    monkeypatch.setattr(S, "GROUPS", {})
    monkeypatch.setattr(
        S,
        "REGISTRY",
        {
            "entries": {
                "xb:0x00001000": {
                    "bin": "xb",
                    "symbol": "Foo::vfunc_01",
                    "va": "0x00001000",
                    "size": 6,
                    "code": "int Foo::vfunc_01() { return 42; }",
                },
            },
            "compiler": "",
        },
    )
    monkeypatch.setattr(S, "image_for", lambda b: None)
    httpd = ThreadingHTTPServer(("127.0.0.1", 0), S.Handler)
    th = threading.Thread(target=httpd.serve_forever, daemon=True)
    th.start()
    yield f"http://127.0.0.1:{httpd.server_port}"
    httpd.shutdown()
    th.join(timeout=10)
    httpd.server_close()


def _get(base, path):
    with urllib.request.urlopen(base + path, timeout=30) as r:
        return json.loads(r.read().decode("utf-8"))


def test_task_serves_the_twin_code_first(served):
    t = _get(served, "/api/task?id=pc_00002000")["task"]
    assert t["starter_from"] == "xb_00001000" and t["starter_kind"] == "counterpart"
    assert "return 42;" in t["starter_cpp"]  # the twin's code, not the synth's


def test_task_without_a_neighbor_falls_back_to_synth(served):
    t = _get(served, "/api/task?id=pc_00003000")["task"]
    assert t.get("starter_from", "") in ("", None)
    assert t["starter_cpp"] and "sub_00003000" in t["starter_cpp"]
