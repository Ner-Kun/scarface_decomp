#!/usr/bin/env python3
"""Sizes and constructors of the PC game's classes, read from the game's own code.

Where the PC game creates an object it pushes the object's size, calls its allocator, and calls the
class's constructor on the result; the constructor stores the class's virtual table, and the table's
run-time type information carries the class's name. This script walks every such place in
`binaries/Scarface.exe` (1.00.2) and writes `reports/pc_class_sizes.json`: for each class named that
way, the sizes it is allocated with, its constructors, and how many places create it.

Everything here is the game's own evidence. It needs the PC game file (and, for the encrypted nine
tenths of the code, the second accepted file: docs/GAME_VERSIONS.md).

    python portal/scripts/pc_class_sizes.py            # writes reports/pc_class_sizes.json
    python portal/scripts/pc_class_sizes.py --print    # prints it instead
"""
import argparse
import collections
import json
import re
import struct
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]
sys.path.insert(0, str(ROOT / "portal" / "tools"))

CODE = (0x00401000, 0x00709FF0)            # the game's functions (the exception stubs start where this ends)
DATA = (0x0070A000, 0x00860000)
ALLOCATORS = (0x0043CE00, 0x0043CE20)      # operator new, and the allocator that also takes a tag
OUT = ROOT / "reports" / "pc_class_sizes.json"


def class_of_table(img, table):
    """The class a virtual table belongs to, by its run-time type information; None when it has none."""
    def u32(at):
        try:
            raw = img.read(at, 4)
        except Exception:
            return None
        return struct.unpack("<I", raw)[0] if raw and len(raw) == 4 else None
    locator = u32(table - 4)
    if not locator or not DATA[0] <= locator < DATA[1]:
        return None
    described = u32(locator + 12)
    if not described or not DATA[0] <= described < DATA[1]:
        return None
    try:
        raw = img.read(described + 8, 128)
    except Exception:
        return None
    return decorated_class(raw.split(b"\0")[0].decode("latin1"))


def decorated_class(text):
    """'.?AVd3dContext@pure3d@@' -> 'pure3d::d3dContext'; None for anything that is not a plain class name."""
    m = re.match(r"\.\?A[VU]([A-Za-z_][\w@]*)@@$", text or "")
    if not m or "?" in m.group(1):
        return None
    return "::".join(reversed(m.group(1).split("@")))


def survey(img):
    import capstone
    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
    lo, hi = CODE
    code = img.read(lo, hi - lo)
    found = collections.defaultdict(lambda: {"sizes": collections.Counter(), "constructors": set(), "places": 0})
    at = 0
    while True:
        at = code.find(b"\xE8", at)
        if at < 0 or at + 5 > len(code):
            break
        here = lo + at
        target = (here + 5 + struct.unpack_from("<i", code, at + 1)[0]) & 0xFFFFFFFF
        at += 1
        if target not in ALLOCATORS:
            continue
        i = at - 1
        if i >= 5 and code[i - 5] == 0x68:
            size = struct.unpack_from("<I", code, i - 4)[0]
        elif i >= 2 and code[i - 2] == 0x6A:
            size = code[i - 1]
        else:
            continue
        ctor = None
        for ins in md.disasm(code[i + 5:i + 69], here + 5):
            if ins.mnemonic == "call" and ins.op_str.startswith("0x"):
                ctor = int(ins.op_str, 16)
                break
            if ins.mnemonic in ("ret", "jmp"):
                break
        if not ctor or not lo <= ctor < hi or ctor in ALLOCATORS or not 0 < size < 0x100000:
            continue
        name = None
        for ins in md.disasm(code[ctor - lo:ctor - lo + 400], ctor):
            m = re.match(r"dword ptr \[e..\], (0x[0-9a-f]+)$", ins.op_str)
            if ins.mnemonic == "mov" and m:
                name = class_of_table(img, int(m.group(1), 16)) or name      # the last store is the class itself
            if ins.mnemonic == "ret":
                break
        if name:
            entry = found[name]
            entry["sizes"][size] += 1
            entry["constructors"].add(ctor)
            entry["places"] += 1
    return {name: {"sizes": {f"0x{s:X}": n for s, n in sorted(e["sizes"].items())},
                   "constructors": [f"0x{c:08X}" for c in sorted(e["constructors"])],
                   "places": e["places"]}
            for name, e in sorted(found.items())}


def main(argv=None):
    ap = argparse.ArgumentParser(description=__doc__.split("\n\n")[0])
    ap.add_argument("--print", action="store_true", help="print the result instead of writing the report")
    args = ap.parse_args(argv)
    from sf_binaries import BinaryImage
    exe = ROOT / "binaries" / "Scarface.exe"
    if not exe.is_file():
        print("binaries/Scarface.exe is not there: this report is read from the PC game itself.")
        return 2
    classes = survey(BinaryImage(str(exe)))
    report = {"what": "PC 1.00.2 classes by the places that create them: the size pushed to the allocator, the "
                      "constructor called on the result, and the class named by the virtual table that constructor "
                      "stores (run-time type information). Read from the game's own code by "
                      "portal/scripts/pc_class_sizes.py; nothing here comes from outside the game.",
              "allocators": [f"0x{a:08X}" for a in ALLOCATORS],
              "classes": classes}
    text = json.dumps(report, indent=1) + "\n"
    if args.print:
        print(text, end="")
    else:
        OUT.write_text(text, encoding="utf-8", newline="\n")
        print(f"wrote {OUT.relative_to(ROOT)}: {len(classes)} classes")
    return 0


if __name__ == "__main__":
    sys.exit(main())
