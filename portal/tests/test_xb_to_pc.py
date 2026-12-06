"""Carrying an Xbox match's text to its PC twin (portal/tools/xb_to_pc.py): which addresses are renamed."""
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]
sys.path.insert(0, str(ROOT / "portal" / "tools"))
import xb_to_pc as X  # noqa: E402


def test_mapped_names_are_renamed_and_the_rest_are_listed():
    text = "extern \"C\" int DAT_00030000;\nvoid sub_00011000() { sub_00012000(); DAT_00030000 = sub_00019999(); }\n"
    new, left = X.rename(text, {0x00011000: 0x00482AD0, 0x00012000: 0x00444440, 0x00030000: 0x00811D88})
    assert "sub_00482AD0()" in new and "sub_00444440()" in new and new.count("DAT_00811D88") == 2
    assert left == ["sub_00019999"] and "sub_00019999" in new


def test_order_lines_up_the_fields_and_the_pairing_wins(monkeypatch):
    xb = [("call:20:sub", "sub", 0x100), ("mov:6:DAT", "DAT", 0x200), ("fp:6:DAT", "DAT", 0x300),
          ("call:20:sub", "sub", 0x400)]
    pc = [("call:20:sub", "sub", 0x5100), ("mov:6:DAT", "DAT", 0x5200), ("fp:6:DAT", "DAT", 0x5300),
          ("call:20:sub", "sub", 0x5999)]
    monkeypatch.setattr(X, "_fields", lambda code, va, img: xb if va == 0x10 else pc)
    m = X.address_map(b"", 0x10, None, b"", 0x5010, None, pairs={0x400: 0x5999})
    assert m == {0x10: 0x5010, 0x100: 0x5100, 0x200: 0x5200, 0x300: 0x5300, 0x400: 0x5999}


def test_an_address_with_two_candidates_is_left_alone(monkeypatch):
    xb = [("mov:6:DAT", "DAT", 0x200), ("mov:6:DAT", "DAT", 0x200)]
    pc = [("mov:6:DAT", "DAT", 0x5200), ("mov:6:DAT", "DAT", 0x5204)]
    monkeypatch.setattr(X, "_fields", lambda code, va, img: xb if va == 0x10 else pc)
    assert X.address_map(b"", 0x10, None, b"", 0x5010, None) == {0x10: 0x5010}
    xb = [("mov:6:DAT", "DAT", 0x200), ("mov:6:DAT", "DAT", 0x204)]     # two Xbox globals, one PC address: neither
    pc = [("mov:6:DAT", "DAT", 0x5200), ("mov:6:DAT", "DAT", 0x5200)]
    monkeypatch.setattr(X, "_fields", lambda code, va, img: xb if va == 0x10 else pc)
    assert X.address_map(b"", 0x10, None, b"", 0x5010, None) == {0x10: 0x5010}


def test_floating_point_instructions_count_as_one_kind():
    assert X._kind("movss") == X._kind("fld") == X._kind("fstp") == X._kind("cvttss2si") == "fp"
    assert X._kind("call") == "call" and X._kind("jne") == "jmp" and X._kind("mov") == "mov"
