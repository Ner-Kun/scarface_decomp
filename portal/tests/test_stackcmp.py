"""portal/tools/stackcmp.py: the frame comparison for near misses (a diagnostic, no verdicts)."""
import pytest

from conftest import ROOT, needs_compiler, needs_xbox

import stackcmp as SC

# push ebp; mov ebp,esp; sub esp,8; mov [ebp-4],eax; mov [ebp-8],ecx; mov esp,ebp; pop ebp; ret
BASE = bytes.fromhex("55 8B EC 83 EC 08 89 45 FC 89 4D F8 8B E5 5D C3")
# the same with one local more: sub esp,0xC and a store to [ebp-0xC]
MORE = bytes.fromhex("55 8B EC 83 EC 0C 89 45 FC 89 4D F8 89 55 F4 8B E5 5D C3")


def test_extra_local_reports_size_and_extra():
    res = SC.compare_code(BASE, MORE)
    flags = " ".join(res["flags"])
    assert "SIZE: original 0x8, candidate 0xC" in flags
    assert "EXTRA: candidate ebp-0xC" in flags
    assert "MISSING" not in flags


def test_identical_functions_report_no_flags():
    assert SC.compare_code(BASE, BASE)["flags"] == []
    assert "flags: none" in SC.render(SC.compare_code(BASE, BASE))


def test_esp_frame_is_normalised_through_pushes():
    # push esi; mov eax,[esp+8] (the first argument, above the saved esi); pop esi; ret 4
    code = bytes.fromhex("56 8B 44 24 08 5E C2 04 00")
    fr = SC.analyze(code)
    assert fr.kind == "esp" and fr.saved == ["esi"]
    assert list(fr.slots) == [8] and fr.slots[8].arg


def test_argument_slot_reuse_and_saved_registers():
    # ebp frame that stores into its first argument slot [ebp+8] and saves ebx
    reuse = bytes.fromhex("55 8B EC 53 89 45 08 5B 5D C3")
    plain = bytes.fromhex("55 8B EC 56 8B 45 08 5E 5D C3")
    flags = " ".join(SC.compare_code(reuse, plain)["flags"])
    assert "ARG-REUSE: original writes argument slot ebp+0x8" in flags
    assert "SAVED-REGS: original ebp ebx, candidate ebp esi" in flags


def test_callee_popped_call_restores_depth():
    # push 1; call +0 (callee pops, no add esp after); mov eax,[esp+4]; ret
    code = bytes.fromhex("6A 01 E8 00 00 00 00 8B 44 24 04 C3")
    fr = SC.analyze(code)
    assert 8 in fr.slots and fr.slots[8].arg       # [esp+4] at depth 0 is the first argument


@needs_compiler
@needs_xbox
def test_real_case_0x294D90_shows_the_games_argument_reuse():
    draft = ROOT / "reports" / "parked" / "near_misses" / "xb_00294D90.cpp"
    if not draft.exists():
        pytest.skip("the parked draft of 0x294D90 is not in this checkout")
    import agent
    t = agent.find("xb", 0x294D90)
    original = agent.image("xb").read(0x294D90, int(t["size"]))
    game = SC.analyze(original)
    slot = game.slots[0xC]                          # the second argument, reused as a local by the game
    assert slot.arg and slot.stored and SC._arg_reuse(slot)
    assert game.size == 0x5C and game.saved == ["ebp", "ebx", "esi", "edi"]
    res = SC.compare(game, SC.analyze(SC.candidate_code(draft, "sub_00294D90", t.get("flags") or agent.DEFAULT_FLAGS)))
    # the parked draft already has the game's frame (0x5C) and reuses the same argument slot, so the
    # comparison pairs +0xC with +0xC and raises no ARG-REUSE or SIZE flag
    assert not any(f.startswith(("SIZE", "ARG-REUSE")) for f in res["flags"])
    assert any(o and c and o["offset"] == 0xC and c["offset"] == 0xC for o, c in res["rows"])
