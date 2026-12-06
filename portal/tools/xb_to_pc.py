"""Carry a matched Xbox function's C++ to its PC twin: rename its addresses.

A function that is matched on the Xbox and still open on the PC is mostly written already: the PC game was
built from the same source. What is certainly wrong in the Xbox text are the names that carry an address
(`sub_0017A330`, `DAT_003C1F00`): they are the Xbox's. This finds the PC address for each of them and
rewrites the text, so the starter the portal offers for the PC function compiles against PC addresses.

How an address is found, strongest first:

1. The function pairing (reports/pairing_xb_pc.json, through the queue's `xbox_twin`): a called Xbox
   function whose PC twin is known.
2. The order of the address fields in the two functions' machine code. Both use their calls and globals in
   (nearly) the same order; the two lists are lined up by what kind of instruction holds each field, with
   floating-point instructions counted as one kind (the Xbox uses SSE, the PC x87).

An address that two different PC addresses would be given is left alone, and so is one not found at all;
the starter lists those so the person knows what is left. Nothing here decides a match: the compiler does.
"""
from __future__ import annotations

import difflib
import re
from typing import Dict, List, Optional, Tuple

ADDRESS_NAME = re.compile(r"\b([A-Za-z][A-Za-z0-9]*_)([0-9A-F]{8})\b")
FLOAT_PREFIXES = ("f", "cvt", "movs", "ucomi", "comi", "adds", "subs", "muls", "divs", "sqrts", "maxs", "mins",
                  "rcp", "rsqrt", "andp", "orp", "xorp", "movap", "movup", "shufp", "unpck")


def _kind(mnemonic: str) -> str:
    m = mnemonic.lower()
    if m.startswith(FLOAT_PREFIXES) and m not in ("fs",):
        return "fp"
    if m.startswith("j") or m == "call":
        return m if m == "call" else "jmp"
    return m


def _fields(code: bytes, va: int, image) -> List[Tuple[str, str, int]]:
    """(token, 'sub'|'DAT', address) for each address field of the function, in order."""
    import capstone
    import decompme as DME
    relocs = DME.find_relocations(code, va, image)
    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
    starts = [(i.address - va, i.size, i.mnemonic) for i in md.disasm(code, va)]
    out = []
    for r in relocs:
        m = re.fullmatch(r"_(sub|DAT)_([0-9A-F]{8})", r.symbol or "")
        if not m:
            continue
        mnem = next((mn for off, size, mn in starts if off <= r.offset < off + size), "?")
        out.append((f"{_kind(mnem)}:{r.kind}:{m.group(1)}", m.group(1), int(m.group(2), 16)))
    return out


def address_map(xb_code: bytes, xb_va: int, xb_img, pc_code: bytes, pc_va: int, pc_img,
                pairs: Optional[Dict[int, int]] = None) -> Dict[int, int]:
    """{Xbox address: PC address} for the addresses the Xbox function uses."""
    pairs = pairs or {}
    a, b = _fields(xb_code, xb_va, xb_img), _fields(pc_code, pc_va, pc_img)
    votes: Dict[int, set] = {}
    sm = difflib.SequenceMatcher(None, [t for t, _, _ in a], [t for t, _, _ in b], autojunk=False)
    for blk in sm.get_matching_blocks():
        for k in range(blk.size):
            (_, _, xa), (_, _, pa) = a[blk.a + k], b[blk.b + k]
            votes.setdefault(xa, set()).add(pa)
    out = {xb_va: pc_va}
    for xa, pas in votes.items():
        if xa in pairs:
            continue
        if len(pas) == 1:
            out.setdefault(xa, next(iter(pas)))
    pc_used = {pa for _, _, pa in b}
    for xa in {x for _, _, x in a}:                      # the pairing wins where it knows, if the PC code uses it
        if xa in pairs and pairs[xa] in pc_used:
            out[xa] = pairs[xa]
    # one PC address for two Xbox ones means one of them is wrong: keep neither
    seen: Dict[int, List[int]] = {}
    for xa, pa in out.items():
        seen.setdefault(pa, []).append(xa)
    for pa, xas in seen.items():
        if len(xas) > 1:
            for xa in xas:
                if xa != xb_va and not (xa in pairs and pairs[xa] == pa):
                    out.pop(xa, None)
    return out


def rename(text: str, mapping: Dict[int, int]) -> Tuple[str, List[str]]:
    """The text with each mapped address name rewritten; the address names left as they were."""
    left: List[str] = []

    def swap(m):
        a = int(m.group(2), 16)
        if a in mapping:
            return f"{m.group(1)}{mapping[a]:08X}"
        name = m.group(0)
        if name not in left:
            left.append(name)
        return name
    return ADDRESS_NAME.sub(swap, text), left


def translate(text: str, xb_code: bytes, xb_va: int, xb_img, pc_code: bytes, pc_va: int, pc_img,
              pairs: Optional[Dict[int, int]] = None) -> Tuple[str, int, List[str]]:
    """(the text with PC addresses, how many names were renamed, the Xbox address names still in it)."""
    mapping = address_map(xb_code, xb_va, xb_img, pc_code, pc_va, pc_img, pairs)
    new, left = rename(text, mapping)
    renamed = sum(1 for m in ADDRESS_NAME.finditer(text) if int(m.group(2), 16) in mapping)
    return new, renamed, left
