#!/usr/bin/env python3
"""
The PC game's code, read in full: the official Scarface.exe 1.00.2 with the part its copy protection
keeps encrypted filled in from a copy of the same build that has the protection removed.

The official file (binaries/Scarface.exe) stores most of its code encrypted: only 0x006DDC00 to
0x0072EADC is the game's own bytes, and even there the protection overwrote 94 places with a jump of
its own (docs/GAME_VERSIONS.md). A copy of the same build with the protection removed
(binaries/Scarface_unprotected.exe, optional, identified by its SHA-256: the project does not provide
it and does not say how one is made) holds all of the code at the same addresses. It is not the game's
bytes everywhere either: whatever made it rebuilt the import table somewhere else, so every instruction
that names an imported Windows function points at the new table, and in a few places it replaced such
an instruction with a call into code of its own.

This module puts the two together into the bytes the game's linker wrote:

  * where the official file is readable it stays the reference, byte for byte, except at the
    protection's jumps, where the copy has the game's instructions;
  * where the official file is encrypted the copy's bytes are used, with each import operand put back
    to the address the game's own import table gives that function. That table is still in the
    official file (its .rdata), so the mapping is by name: copy's slot -> DLL and function name ->
    the game's slot. In the readable part the official file shows the result is right: 193 of 194
    operands come back exactly, and the last is a function imported twice (left alone, see below);
  * what cannot be put back is listed, never guessed: a place where the copy calls or points into its
    own added sections, or names an import the game's table lists twice or not at all. A function that
    holds one of those places cannot be checked (BinaryImage.unrestored_in) and is kept out of the queue.

Nothing here writes a game file, and nothing here removes or defeats a copy protection: both files are
only read, and the result exists only in memory.
"""

from __future__ import annotations

import bisect
import hashlib
import struct
from dataclasses import dataclass, field
from pathlib import Path
from typing import Dict, List, Optional, Tuple

OFFICIAL_NAME = "Scarface.exe"
COPY_NAME = "Scarface_unprotected.exe"
OFFICIAL_SHA256 = "1c1dd03ff81592acfa43c45f461fbdc4818503c739cd2f127e0a61fe6a6969c6"
COPY_SHA256 = "aee792ee4552e28c533abab7992dd5ad542e8ff12806cbcedab300842d86f6f5"
COPY_WHAT = "PC, US version 1.00.2, copy protection removed"
REF = "unprotected"                 # a registry entry's "ref" when the copy supplied any of its bytes


@dataclass(frozen=True)
class Layout:
    """Where things are in the two files (relative virtual addresses). Both files are known by their
    SHA-256, so these are facts about them, read once from their headers and tables."""
    code_rva: int = 0x1000              # the game's code: same address and size in both files
    code_size: int = 0x32DADC
    plain_rva: int = 0x2DDC00           # from here to the end of the code the official file is readable
    official_imports_rva: int = 0x3B59EC   # the game's own import descriptors, still in the official .rdata
    copy_imports_rva: int = 0x5F9000    # the copy's rebuilt import directory
    added_rva: int = 0x460000           # everything from here up is not the game's (either file)


LAYOUT = Layout()


@dataclass
class Reference:
    """What build() made, besides the bytes."""
    copy_sha256: str
    ranges: List[Tuple[int, int]]       # [lo, hi) virtual addresses whose bytes the copy supplied
    unrestored: List[int]               # addresses in those ranges that could not be put back (sorted)
    imports_restored: int = 0
    protection_sites_restored: int = 0
    plain_from: int = 0                 # from this address up the official file is readable
    changed: List[int] = field(default_factory=list)    # addresses there where the copy's bytes replaced a jump

    def uses_copy(self, va: int, size: int) -> bool:
        return any(lo < va + size and va < hi for lo, hi in self.ranges)

    def official_differs(self, va: int, size: int) -> bool:
        """Whether the official file alone would give other bytes for va..va+size: any of it is in the
        encrypted part, or holds one of the protection's jumps."""
        if va < self.plain_from:
            return True
        i = bisect.bisect_left(self.changed, va)
        return i < len(self.changed) and self.changed[i] < va + size

    def unrestored_in(self, va: int, size: int) -> List[int]:
        i = bisect.bisect_left(self.unrestored, va - 3)
        return [a for a in self.unrestored[i:] if a < va + size][: 16] if size > 0 else []


class _Pe:
    def __init__(self, data: bytes):
        self.data = data
        e = struct.unpack_from("<I", data, 0x3C)[0]
        n = struct.unpack_from("<H", data, e + 6)[0]
        opt = struct.unpack_from("<H", data, e + 20)[0]
        self.base = struct.unpack_from("<I", data, e + 52)[0]
        self.sections = []
        for i in range(n):
            _name, vsize, rva, rawsz, raw = struct.unpack_from("<8sIIII", data, e + 24 + opt + i * 40)
            self.sections.append((rva, vsize, raw, rawsz))

    def off(self, rva: int) -> Optional[int]:
        for sec_rva, _vsize, raw, rawsz in self.sections:
            if sec_rva <= rva < sec_rva + rawsz:
                return raw + rva - sec_rva
        return None

    def text(self, rva: int) -> str:
        o = self.off(rva)
        if o is None:
            return ""
        return self.data[o:self.data.find(b"\0", o)].decode("latin-1")

    def imports(self, dir_rva: int) -> List[Tuple[str, str, int]]:
        """[(dll in lower case, function name or '#ordinal', slot's virtual address)] of an import
        directory, read through each descriptor's name table (or its address table when it has none)."""
        out = []
        o = self.off(dir_rva)
        while o is not None and o + 20 <= len(self.data):
            lookup, _stamp, _chain, name, first = struct.unpack_from("<IIIII", self.data, o)
            if not name or not first:
                break
            dll = self.text(name).lower()
            t = self.off(lookup or first)
            i = 0
            while t is not None and t + 4 * i + 4 <= len(self.data):
                v = struct.unpack_from("<I", self.data, t + 4 * i)[0]
                if not v:
                    break
                fn = f"#{v & 0xFFFF}" if v & 0x80000000 else self.text(v + 2)
                out.append((dll, fn, self.base + first + 4 * i))
                i += 1
            o += 20
        return out


def build(official: bytes, copy: bytes, layout: Layout = LAYOUT) -> Tuple[bytes, Reference]:
    """The official file's bytes with its code made whole from the copy (see the module's text), and
    what was done. Raises ValueError when the two are not the same build laid out as `layout` says."""
    p, u = _Pe(official), _Pe(copy)
    lo, n = layout.code_rva, layout.code_size
    p_off, u_off = p.off(lo), u.off(lo)
    if p.base != u.base or p_off is None or u_off is None or p.off(lo + n - 1) is None or u.off(lo + n - 1) is None:
        raise ValueError("the two files do not hold the same code section")
    base = p.base
    code_va = base + lo
    plain = layout.plain_rva - lo                       # offset in the code where the official file is readable
    theirs = official[p_off:p_off + n]
    made = bytearray(copy[u_off:u_off + n])

    # 1. import operands, by name: the copy's slot -> (dll, function) -> the game's own slot
    games: Dict[Tuple[str, str], List[int]] = {}
    for dll, fn, slot in p.imports(layout.official_imports_rva):
        games.setdefault((dll, fn), []).append(slot)
    copys = {slot: (dll, fn) for dll, fn, slot in u.imports(layout.copy_imports_rva)}
    if not games or not copys:
        raise ValueError("an import table could not be read")
    back = {slot: games[k][0] for slot, k in copys.items() if len(games.get(k, ())) == 1}
    added_lo = base + layout.added_rva
    added_hi = base + max(rva + max(vs, rs) for rva, vs, _raw, rs in u.sections)
    slot_lo, slot_hi = min(copys), max(copys) + 4
    flagged: List[int] = []                             # offsets in the code that are not the game's bytes
    restored = 0
    hi_bytes = {(v >> 16) & 0xFF for v in range(added_lo, added_hi, 0x10000)} | {((added_hi - 1) >> 16) & 0xFF}
    top = (added_lo >> 24) & 0xFF
    i = made.find(bytes([top]), 3)
    while i != -1:
        # a dword whose top byte ends at i: made[i-3:i+1]
        if made[i - 1] in hi_bytes:
            v = struct.unpack_from("<I", made, i - 3)[0]
            if slot_lo <= v < slot_hi and v in copys:
                if v in back:
                    struct.pack_into("<I", made, i - 3, back[v])
                    restored += 1
                else:
                    flagged.append(i - 3)               # imported twice by the game, or not by the game at all
            elif added_lo <= v < added_hi and i >= 5 and made[i - 5] == 0x90 and 0xB8 <= made[i - 4] <= 0xBF:
                flagged.append(i - 5)                   # nop; mov reg, <address in the added sections>
        i = made.find(bytes([top]), i + 1)
    # 2. calls and jumps into the added sections: the copy's own code standing in for a six-byte
    #    `call [import]` / `jmp [import]`, so a one-byte nop stands before or after the five-byte one
    for op in (0xE8, 0xE9):
        i = made.find(bytes([op]))
        while i != -1 and i + 5 <= n:
            t = (code_va + i + 5 + struct.unpack_from("<i", made, i + 1)[0]) & 0xFFFFFFFF
            if added_lo <= t < added_hi and ((i and made[i - 1] == 0x90) or (i + 5 < n and made[i + 5] == 0x90)):
                flagged.append(i)
            i = made.find(bytes([op]), i + 1)
    flagged.sort()

    # 3. the readable part: the official file, except where it holds a jump of the protection's
    sites = 0
    changed: List[int] = []
    i = plain
    while i < n:
        if made[i] == theirs[i]:
            i += 1
            continue
        s = i
        while i < n and (made[i] != theirs[i] or made[i + 1:i + 3] != theirs[i + 1:i + 3]) and i - s < 16:
            i += 1
        j = bisect.bisect_left(flagged, s - 6)
        if j < len(flagged) and flagged[j] < i + 2:
            made[s:i] = theirs[s:i]                     # the copy's own change: the official bytes are the game's
        else:
            sites += 1                                  # the protection's jump: the copy has the game's bytes
            changed.extend(code_va + k for k in range(s, i) if made[k] != theirs[k])
    out = bytearray(official)
    out[p_off:p_off + n] = made
    ref = Reference(hashlib.sha256(copy).hexdigest(),
                    [(code_va, code_va + n)],
                    [code_va + f for f in flagged if f < plain],
                    imports_restored=restored, protection_sites_restored=sites,
                    plain_from=code_va + plain, changed=changed)
    return bytes(out), ref


def copy_path(official_path: Path) -> Optional[Path]:
    """The protection-removed copy that goes with this official file, if the person has put the accepted
    one beside it. Any other file under that name is ignored (game_files.py says so when asked)."""
    official_path = Path(official_path)
    if official_path.name != OFFICIAL_NAME:
        return None
    p = official_path.with_name(COPY_NAME)
    try:
        if p.is_file() and hashlib.sha256(p.read_bytes()).hexdigest() == COPY_SHA256:
            return p
    except OSError:
        pass
    return None
