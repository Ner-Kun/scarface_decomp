"""Shared reading code for the family helpers in this folder: the Xbox program file, the list of functions
still to do, the verified registry and a disassembler. Paths are taken from where this file sits, so the
helpers work from any checkout that has binaries/default.xbe and reports/full_remaining_queue.json."""
import json
import os
import struct
import sys
from pathlib import Path

from capstone import CS_ARCH_X86, CS_MODE_32, Cs
from capstone.x86 import X86_OP_IMM, X86_OP_MEM, X86_OP_REG  # noqa: F401  (used by the generators)

ROOT = Path(__file__).resolve().parents[3]
W = str(ROOT)
_xbe = ROOT / "binaries" / "default.xbe"
_queue = ROOT / "reports" / "full_remaining_queue.json"
if not _xbe.exists() or not _queue.exists():
    sys.exit("These helpers need binaries/default.xbe (your own copy of the game's program file) and "
             "reports/full_remaining_queue.json (the portal makes it). See docs/CONTRIBUTING.md.")
b = _xbe.read_bytes()
base = struct.unpack_from("<I", b, 0x104)[0]
nsec = struct.unpack_from("<I", b, 0x11C)[0]
sh = struct.unpack_from("<I", b, 0x120)[0] - base
secs = [struct.unpack_from("<IIIII", b, sh + i * 56)[1:] for i in range(nsec)]


def off(va):
    """File offset of a virtual address in default.xbe."""
    for v, vs, ra, rs in secs:
        if v <= va < v + rs:
            return ra + va - v
    return None


q = {e["fva_int"]: e for e in json.load(open(_queue)) if e["bin"] == "xb"}
md = Cs(CS_ARCH_X86, CS_MODE_32)
md.detail = True


def dis(va, size):
    """The instructions of `size` bytes at `va`."""
    return list(md.disasm(b[off(va):off(va) + size], va))


def names():
    """reports/names.json as {"xb:0x........": entry}."""
    n = json.load(open(ROOT / "reports" / "names.json"))
    if any(k.startswith("xb:") for k in n):
        return n
    return next(v for v in n.values() if isinstance(v, dict) and any(k.startswith("xb:") for k in v))


_registry = None


def have(va):
    """True when this address is already matched: in the verified registry, or waiting in reports/to_submit."""
    global _registry
    if _registry is None:
        r = json.load(open(ROOT / "reports" / "verified_registry.json"))
        _registry = r if any(k.startswith("xb:") for k in r) else next(
            v for v in r.values() if isinstance(v, dict) and any(k.startswith("xb:") for k in v))
    return ("xb:0x%08X" % va) in _registry or os.path.exists(ROOT / "reports" / "to_submit" / ("xb_%08X.cpp" % va))
