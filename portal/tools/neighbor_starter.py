#!/usr/bin/env python3
"""
Neighbor starters: carry a matched function's C++ to its nearest neighbor.

One build here is enough: when a function is still open but its "neighbor" is
already matched, the neighbor's C++ is a better starter than what the lifter
writes from the disassembly. A neighbor is either:

* a **twin** — the same class method in another build (retail Xbox, PC, the
  April 2006 prototype), even when its machine code differs there, or
* a **lookalike** — a function whose machine code is the same apart from
  addresses (portal/tools/lookalikes.py).

Only these two ranks exist — no per-build table. The twin always goes first.

Pairing instructions (the address_map idea): both sides are reduced to lists of
fields, and two fields pair up only when their whole key matches — the
instruction kind, the relocation kind, and the byte prefix. Float instructions
(x87 and SSE scalar alike) collapse into the single kind ``"fp"``, so an
``fld`` on one side pairs with a ``movss`` on the other. Anything ambiguous is
left alone: a field with two candidates is not paired, and both sides list
what is still unplaced. The caller decides what to do with leftovers; this
module never guesses.
"""

from __future__ import annotations

from collections import Counter
from dataclasses import dataclass, field
from typing import Callable, Dict, List, Sequence, Tuple

# x87 and SSE scalar float instructions: one kind, so the two spellings of the
# same computation pair up. Everything else keeps its own mnemonic.
FP_MNEMONICS = frozenset(
    {
        "fld",
        "fst",
        "fstp",
        "fadd",
        "fsub",
        "fmul",
        "fdiv",
        "fild",
        "fistp",
        "fchs",
        "fabs",
        "fsqrt",
        "fcomp",
        "fcompp",
        "fucomp",
        "fucompp",
        "fldz",
        "fld1",
        "faddp",
        "fsubp",
        "fmulp",
        "fdivp",
        "fxch",
        "movss",
        "movaps",
        "movups",
        "addss",
        "subss",
        "mulss",
        "divss",
        "sqrtss",
        "maxss",
        "minss",
        "ucomiss",
        "comiss",
    }
)

#: The only two ranks. A twin (the same method elsewhere) beats a lookalike;
#: the synthesizer is not a rank at all — it is what runs when neither ranks.
RANK: Dict[str, int] = {"twin": 0, "counterpart": 0, "lookalike": 1}


def instr_kind(mnemonic: str) -> str:
    """The instruction's kind: ``"fp"`` for any float instruction, else the
    mnemonic itself, lower-cased and stripped."""
    return (
        "fp" if mnemonic.strip().lower() in FP_MNEMONICS else mnemonic.strip().lower()
    )


@dataclass(frozen=True)
class Field:
    """One pairable field: the instruction mnemonic, the relocation kind
    covering it (``"none"`` when the instruction touches no address), and the
    byte prefix in front of the address field (``""`` when there is none)."""

    instr: str
    reloc: str = "none"
    prefix: str = ""


def field_key(f: Field) -> Tuple[str, str, str]:
    """What two fields must share to pair up (floats already collapsed)."""
    return (instr_kind(f.instr), f.reloc, f.prefix)


@dataclass
class Alignment:
    """The result of lining two field lists up."""

    pairs: List[Tuple[int, int]] = field(default_factory=list)
    leftover_src: List[int] = field(default_factory=list)
    leftover_dst: List[int] = field(default_factory=list)
    #: (src index, [dst indices]) for every source field with more than one
    #: candidate. Neither side is touched for those.
    conflicts: List[Tuple[int, List[int]]] = field(default_factory=list)


def align_fields(src: Sequence[Field], dst: Sequence[Field]) -> Alignment:
    """Line the source fields up against the destination fields.

    A source field pairs with a destination field only when its key is unique
    on *both* sides. A key found twice (or more) on either side is ambiguous —
    a conflict — so those fields stay unplaced and are reported in
    ``leftover_src`` / ``leftover_dst`` (and ``conflicts`` for the source
    side). Order-independent and deterministic: unique keys pair by key.
    """
    out = Alignment()
    src_keys = [field_key(f) for f in src]
    dst_keys = [field_key(f) for f in dst]
    src_count, dst_count = Counter(src_keys), Counter(dst_keys)
    dst_only: Dict[Tuple[str, str, str], int] = {}
    for j, k in enumerate(dst_keys):
        if dst_count[k] == 1 and src_count[k] == 1:
            dst_only.setdefault(k, j)
    for i, k in enumerate(src_keys):
        if src_count[k] == 1 and dst_count[k] == 1:
            out.pairs.append((i, dst_only[k]))
        else:
            out.leftover_src.append(i)
            if dst_count[k] > 1:
                out.conflicts.append(
                    (i, [j for j, dk in enumerate(dst_keys) if dk == k])
                )
    used = {j for _, j in out.pairs}
    out.leftover_dst = [j for j in range(len(dst)) if j not in used]
    return out


def build_map(
    alignment: Alignment,
    src_addrs: Sequence[int],
    dst_addrs: Sequence[int],
) -> Dict[int, int]:
    """Source address -> destination address for the paired fields only.
    Address lists run parallel to the field lists; leftovers map nothing."""
    return {
        src_addrs[i]: dst_addrs[j]
        for i, j in alignment.pairs
        if i < len(src_addrs) and j < len(dst_addrs)
    }


def rank_of(kind: str) -> int:
    """The rank of a starter kind: 0 for a twin, 1 for a lookalike, 99 for
    anything unknown (never preferred)."""
    return RANK.get(kind, 99)


StarterFn = Callable[[dict], Tuple[str, str]]


def starter_for(
    task: dict,
    twin_fn: StarterFn,
    lookalike_fn: StarterFn,
    lookalike_done: int = 0,
) -> Tuple[str, str, str]:
    """(code, id it came from, kind) for an open function.

    The twin's matched code first (rank 0), then a matched lookalike's (rank
    1, only when at least one lookalike is already matched), else
    ``("", "", "")`` — the caller falls back to the synthesized starter. The
    carried code is never rewritten here, only chosen.
    """
    if task.get("status") == "VERIFIED":
        return "", "", ""
    code, src = twin_fn(task)
    if code:
        return code, src, "counterpart"
    if lookalike_done:
        code, src = lookalike_fn(task)
        if code:
            return code, src, "lookalike"
    return "", "", ""
