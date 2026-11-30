"""The PC game's code read in full: the official file with its encrypted part filled in from a copy of the
same build that has the protection removed (portal/tools/pc_reference.py). Two small made-up programs stand
in for the game's files; no game file is needed."""
import hashlib
import json
import struct

import pytest

import pc_reference as R
import sf_binaries as SB

BASE = 0x400000
CODE, CODE_SIZE, PLAIN = 0x1000, 0x400, 0x1200          # the "official" code is encrypted below 0x1200
RDATA = 0x2000
ADDED = 0x4000
LAYOUT = R.Layout(code_rva=CODE, code_size=CODE_SIZE, plain_rva=PLAIN, official_imports_rva=RDATA + 0x100,
                  copy_imports_rva=ADDED + 0x100, added_rva=ADDED)
GAME_SLOT = {"Sleep": BASE + RDATA, "Beep": BASE + RDATA + 4, "Twice": BASE + RDATA + 0x10}      # the game's table
COPY_SLOT = {"Beep": BASE + ADDED, "Sleep": BASE + ADDED + 4, "Twice": BASE + ADDED + 8,
             "Extra": BASE + ADDED + 12}                                                      # the copy's
STUB = BASE + ADDED + 0x800                               # code the copy added


def pe(sections) -> bytes:
    """A minimal PE file: sections = [(name, rva, data, flags)], file offset = rva."""
    size = max(rva + len(data) for _n, rva, data, _f in sections)
    blob = bytearray(size)
    blob[0:2] = b"MZ"
    struct.pack_into("<I", blob, 0x3C, 0x80)
    blob[0x80:0x84] = b"PE\0\0"
    struct.pack_into("<HH", blob, 0x84, 0x14C, len(sections))
    struct.pack_into("<H", blob, 0x80 + 20, 0xE0)
    struct.pack_into("<I", blob, 0x80 + 52, BASE)
    at = 0x80 + 24 + 0xE0
    for name, rva, data, flags in sections:
        struct.pack_into("<8sIIIIIIHHI", blob, at, name, len(data), rva, len(data), rva, 0, 0, 0, 0, flags)
        blob[rva:rva + len(data)] = data
        at += 40
    return bytes(blob)


def import_table(area: bytearray, area_rva: int, at: int, dlls) -> None:
    """Write import descriptors at area[at:]: dlls = [(dll, slots rva, [name, ...])]; names and name tables follow."""
    cur = at + 20 * (len(dlls) + 1)
    for i, (dll, slots, names) in enumerate(dlls):
        dll_at = cur
        area[cur:cur + len(dll) + 1] = dll.encode() + b"\0"
        cur += len(dll) + 1
        hints = []
        for n in names:
            hints.append(area_rva + cur)
            area[cur:cur + 2 + len(n) + 1] = b"\0\0" + n.encode() + b"\0"
            cur += 2 + len(n) + 1
        cur = (cur + 3) & ~3
        lookup = cur
        for h in hints:
            struct.pack_into("<I", area, cur, h)
            cur += 4
        cur += 4
        struct.pack_into("<IIIII", area, at + 20 * i, area_rva + lookup, 0, 0, area_rva + dll_at, slots)


def game_code() -> bytearray:
    """The code the game's linker wrote (what the result must be wherever it can be known)."""
    c = bytearray(b"\xCC" * CODE_SIZE)

    def put(off, data):
        c[off:off + len(data)] = data

    put(0x000, b"\xFF\x15" + struct.pack("<I", GAME_SLOT["Sleep"]) + b"\xC3")       # call [Sleep]; ret
    put(0x010, b"\x8B\x1D" + struct.pack("<I", GAME_SLOT["Beep"]) + b"\xC3")        # mov ebx, [Beep]; ret
    put(0x020, b"\xFF\x15" + struct.pack("<I", GAME_SLOT["Beep"]) + b"\xC3")        # the copy calls its own code here
    put(0x030, b"\xFF\x15" + struct.pack("<I", GAME_SLOT["Twice"]) + b"\xC3")       # an import the game lists twice
    put(0x040, b"\x33\xC0\xC3")                                                     # xor eax, eax; ret
    put(0x200, b"\xFF\x15" + struct.pack("<I", GAME_SLOT["Sleep"]) + b"\xC3")       # readable part
    put(0x210, b"\x55\x8B\xEC\x83\xEC\x08\x5D\xC3")                                 # the protection jumps here
    put(0x220, b"\xFF\x15" + struct.pack("<I", GAME_SLOT["Beep"]) + b"\xC3")        # the copy calls its own code
    return c


def files():
    game = game_code()
    official_code = bytearray(game)
    for i in range(PLAIN - CODE):
        official_code[i] ^= 0x5A                                                    # "encrypted"
    official_code[0x210:0x215] = b"\xE9" + struct.pack("<i", (BASE + CODE + 0x10) - (BASE + CODE + 0x215))
    rdata = bytearray(0x400)
    import_table(rdata, RDATA, 0x100, [("KERNEL32.dll", RDATA, ["Sleep", "Beep"]),
                                       ("USER32.dll", RDATA + 0x10, ["Twice"]),
                                       ("user32.dll", RDATA + 0x18, ["Twice"])])
    official = pe([(b".text", CODE, bytes(official_code), 0x60000020), (b".rdata", RDATA, bytes(rdata), 0x40000040),
                   (b".securom", 0x6000, b"\0" * 0x100, 0xE0000020)])

    copy_code = bytearray(game)
    for off, name in ((0x002, "Sleep"), (0x012, "Beep"), (0x032, "Twice"), (0x202, "Sleep")):
        struct.pack_into("<I", copy_code, off, COPY_SLOT[name])
    for off in (0x020, 0x220):                                                      # nop; call <added code>
        copy_code[off:off + 6] = b"\x90\xE8" + struct.pack("<i", STUB - (BASE + CODE + off + 6))
    added = bytearray(0x1000)
    import_table(added, ADDED, 0x100, [("kernel32.dll", ADDED, ["Beep", "Sleep"]), ("user32.dll", ADDED + 8, ["Twice"]),
                                       ("shell32.dll", ADDED + 12, ["Extra"])])
    copy = pe([(b".rdata", CODE, bytes(copy_code), 0xC0000020), (b".data", RDATA, bytes(rdata), 0xC0000040),
               (b".mcz", ADDED, bytes(added), 0xE0000060)])
    return official, copy, game


def test_the_encrypted_code_is_filled_in_and_import_operands_go_back_to_the_games_own_table():
    official, copy, game = files()
    out, ref = R.build(official, copy, LAYOUT)
    code = out[CODE:CODE + CODE_SIZE]
    assert len(out) == len(official) and out[:CODE] == official[:CODE] and out[CODE + CODE_SIZE:] == official[CODE + CODE_SIZE:]
    assert code[0x000:0x007] == game[0x000:0x007]            # call [Sleep]: the game's slot, by name
    assert code[0x010:0x017] == game[0x010:0x017]            # mov ebx, [Beep]
    assert code[0x040:0x043] == game[0x040:0x043]
    assert ref.imports_restored == 3                         # two in the encrypted part, one in the readable part
    # what cannot be put back is listed, not guessed: the copy's own call, and the import listed twice
    assert ref.unrestored == [BASE + CODE + 0x021, BASE + CODE + 0x032]
    assert ref.unrestored_in(BASE + CODE + 0x020, 7) == [BASE + CODE + 0x021]
    assert ref.unrestored_in(BASE + CODE + 0x030, 7) == [BASE + CODE + 0x032]
    assert ref.unrestored_in(BASE + CODE + 0x000, 7) == [] and ref.unrestored_in(BASE + CODE + 0x040, 3) == []


def test_the_readable_part_stays_the_official_file_except_at_the_protections_jump():
    official, copy, game = files()
    out, ref = R.build(official, copy, LAYOUT)
    code = out[CODE:CODE + CODE_SIZE]
    assert code[0x200:] == bytes(game[0x200:])               # the game's bytes everywhere in the readable part
    assert code[0x220:0x227] == official[CODE + 0x220:CODE + 0x227]      # the official file's own bytes, not the copy's call
    assert ref.protection_sites_restored == 1
    assert ref.official_differs(BASE + CODE + 0x210, 8) and not ref.official_differs(BASE + CODE + 0x200, 7)
    assert not ref.official_differs(BASE + CODE + 0x220, 7)
    assert ref.official_differs(BASE + CODE + 0x040, 3)      # anything in the encrypted part


def test_two_files_that_are_not_the_same_build_are_refused():
    official, copy, _game = files()
    other = pe([(b".text", 0x8000, b"\xC3" * 16, 0x60000020)])
    with pytest.raises(ValueError):
        R.build(official, other, LAYOUT)
    with pytest.raises(ValueError):
        R.build(other, copy, LAYOUT)


def test_only_the_accepted_copy_beside_the_accepted_official_file_is_used(tmp_path, monkeypatch):
    official, copy, game = files()
    monkeypatch.delenv("SCARFACE_PC_OFFICIAL_ONLY", raising=False)
    monkeypatch.setattr(R, "LAYOUT", LAYOUT)
    monkeypatch.setattr(R.build, "__defaults__", (LAYOUT,))
    monkeypatch.setattr(R, "OFFICIAL_SHA256", hashlib.sha256(official).hexdigest())
    (tmp_path / R.OFFICIAL_NAME).write_bytes(official)
    # no copy: the official file as it is
    img = SB.BinaryImage(tmp_path / R.OFFICIAL_NAME)
    assert img.reference is None and img.read(BASE + CODE, 7) == official[CODE:CODE + 7] and not img.uses_copy(BASE + CODE, 7)
    # a file under the copy's name that is not the accepted one is ignored
    (tmp_path / R.COPY_NAME).write_bytes(copy)
    assert SB.BinaryImage(tmp_path / R.OFFICIAL_NAME).reference is None
    # the accepted one: all of the code, at the same addresses, and the file's identity is still the official file's
    monkeypatch.setattr(R, "COPY_SHA256", hashlib.sha256(copy).hexdigest())
    img = SB.BinaryImage(tmp_path / R.OFFICIAL_NAME)
    assert img.reference is not None and img.sha256 == hashlib.sha256(official).hexdigest()
    assert img.read(BASE + CODE, 7) == bytes(game[:7])
    assert img.uses_copy(BASE + CODE, 7) and img.uses_copy(BASE + CODE + 0x210, 8) and not img.uses_copy(BASE + CODE + 0x200, 7)
    assert img.unrestored_in(BASE + CODE + 0x020, 7) == [BASE + CODE + 0x021]
    assert "cannot be checked" in SB.not_compiled_reason(img, BASE + CODE + 0x020, 7)
    assert SB.not_compiled_reason(img, BASE + CODE + 0x210, 8) == ""          # the protection's jump is gone
    # and it can be switched off, to see what the official file alone gives
    monkeypatch.setenv("SCARFACE_PC_OFFICIAL_ONLY", "1")
    assert SB.BinaryImage(tmp_path / R.OFFICIAL_NAME).reference is None


def test_a_function_with_bytes_nobody_can_vouch_for_is_never_compared(tmp_path, monkeypatch):
    import msvc_verify as MV
    official, copy, _game = files()
    monkeypatch.delenv("SCARFACE_PC_OFFICIAL_ONLY", raising=False)
    monkeypatch.setattr(R.build, "__defaults__", (LAYOUT,))
    monkeypatch.setattr(R, "OFFICIAL_SHA256", hashlib.sha256(official).hexdigest())
    monkeypatch.setattr(R, "COPY_SHA256", hashlib.sha256(copy).hexdigest())
    (tmp_path / R.OFFICIAL_NAME).write_bytes(official)
    (tmp_path / R.COPY_NAME).write_bytes(copy)
    img = SB.BinaryImage(tmp_path / R.OFFICIAL_NAME)
    monkeypatch.setattr(MV, "compile_cpp", lambda *a, **k: pytest.fail("compiled a function that cannot be checked"))
    res = MV.verify_submission("void f() {}", img.read(BASE + CODE + 0x020, 7), "/O2", fn_va=BASE + CODE + 0x020, image=img)
    assert res["ok"] is False and "cannot be checked" in res["compiler_error"]


def test_the_copy_is_known_to_the_file_check_but_is_never_required_or_fetched(tmp_path, monkeypatch):
    import game_files as GF
    assert R.COPY_NAME in GF.REFERENCE_COPIES and R.COPY_NAME not in GF.EXPECTED
    assert GF.REFERENCE_COPIES[R.COPY_NAME][0] == (R.COPY_SHA256,)
    assert R.COPY_NAME not in GF.REQUIRED_ONE_OF
    p = tmp_path / R.COPY_NAME
    assert GF.check(p) == "missing" and GF.refusal(p) is None
    p.write_bytes(b"MZ" + b"\0" * 64)
    assert GF.check(p) == "different" and "ignored" in GF.refusal(p)
    # nothing in the repository says where to get one or how one is made, and git never takes a game file
    assert "binaries/*" in (GF.Path(__file__).resolve().parents[2] / ".gitignore").read_text(encoding="utf-8")


def test_protection_rows_leave_the_queue_only_without_the_copy(tmp_path, monkeypatch):
    import queue_builder as Q
    (tmp_path / "reports").mkdir()
    (tmp_path / "binaries").mkdir()
    (tmp_path / "reports" / "queue_exclusions.json").write_text(json.dumps({"starts": {"pc": [
        {"va": "0x006DE900", "kind": "protection", "why": "x"}, {"va": "0x006DE000", "kind": "library", "why": "y"}]}}))
    assert Q.seed_data(tmp_path)["library"]["pc"] == ["0x006DE900", "0x006DE000"]
    official, copy, _game = files()
    monkeypatch.delenv("SCARFACE_PC_OFFICIAL_ONLY", raising=False)
    monkeypatch.setattr(R, "COPY_SHA256", hashlib.sha256(copy).hexdigest())
    (tmp_path / "binaries" / R.OFFICIAL_NAME).write_bytes(official)
    (tmp_path / "binaries" / R.COPY_NAME).write_bytes(copy)
    assert Q.protection_lifted(tmp_path / "binaries")
    assert Q.seed_data(tmp_path)["library"]["pc"] == ["0x006DE000"]


def test_a_withdrawn_protection_match_may_come_back_only_with_the_copys_mark(tmp_path, monkeypatch):
    import check_repo
    (tmp_path / "reports").mkdir()
    entry = {"bin": "pc", "va": "0x006DEC00", "size": 6, "symbol": "sub_006DEC00", "match": "", "flags": "/O2 /Ot",
             "source": "portal", "code": "int sub_006DEC00() { return 1; }"}

    def problems(e, binaries=None):
        reg = {"binaries": binaries or {"pc": {"file": R.OFFICIAL_NAME, "sha256": R.OFFICIAL_SHA256}},
               "entries": {"pc:0x006DEC00": e}}
        (tmp_path / "reports" / "verified_registry.json").write_text(json.dumps(reg), encoding="utf-8")
        (tmp_path / "reports" / "reopened_matches.json").write_text(json.dumps(
            {"matches": [{"key": "pc:0x006DEC00", "kind": "protection"}]}), encoding="utf-8")
        monkeypatch.setattr(check_repo, "ROOT", tmp_path)
        out = []
        check_repo.check_registry(out)
        return out

    assert any("withdrawn" in p for p in problems(entry))
    assert problems(dict(entry, ref="unprotected")) == []
    assert any("'ref'" in p for p in problems(dict(entry, ref="something else")))
    # the registry may say the PC file was filled in from the accepted copy, and from no other
    filled = {"pc": {"file": R.OFFICIAL_NAME, "sha256": R.OFFICIAL_SHA256,
                     "filled_from": {"file": R.COPY_NAME, "sha256": R.COPY_SHA256}}}
    assert problems(dict(entry, ref="unprotected"), filled) == []
    filled["pc"]["filled_from"]["sha256"] = "0" * 64
    assert any("not the accepted one" in p for p in problems(dict(entry, ref="unprotected"), filled))
