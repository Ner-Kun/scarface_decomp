"""Compare the stack frames of the original function and a compiled candidate (a diagnostic only).

For a near miss whose difference is the frame (a slot more, a slot elsewhere, an argument slot reused as
a local, another register saved), this lays the two frames side by side so nobody maps slots by hand.
It never changes a verdict and is not used by the verifier.

    python portal/tools/stackcmp.py work/xb_00294D90.cpp --va 0x294D90 [--bin xb] [--match NAME] [--size N] [--json]

Per side it disassembles the function, follows the stack depth through every path (push/pop, sub/add esp,
callee-popped calls), and records every frame access [ebp+-x] or [esp+x]. All offsets are printed as
ebp-style offsets of one virtual frame (ebp = the entry esp - 4), so an esp-relative function and an ebp
function read the same way: [ebp+8] is the first argument, [ebp-4] the first local below the saved ebp.
Per slot: offset, width, access count, first and last instruction index, whether its address is taken
(`lea`), and whether it is an incoming-argument slot.

Flags (each only when it is true of ONE side):
  SIZE        the frames (sub esp, N) differ
  MISSING     a slot of the original has no partner in the candidate
  EXTRA       a slot of the candidate has no partner in the original
  SHARED      one slot is both passed by address and stored to directly: a heuristic for one slot holding
              two values with disjoint lives
  ARG-REUSE   an argument slot is written (stored to or passed by address): a parameter reused as a local
  SAVED-REGS  the callee-saved registers pushed differ in set or order
Slots are paired by first use, then by width (and argument slots only with argument slots).
"""
from __future__ import annotations

import argparse
import json
import re
import sys
from dataclasses import dataclass, field, asdict
from pathlib import Path
from typing import Dict, List, Optional, Tuple

HERE = Path(__file__).resolve().parent
ROOT = HERE.parent.parent
sys.path.insert(0, str(HERE))
sys.path.insert(0, str(HERE.parent))

CALLEE_SAVED = ("ebx", "esi", "edi", "ebp")
_MEM_RE = re.compile(r"(byte|word|dword|qword|xmmword|tbyte) ptr (?:\w+:)?\[([^\]]+)\]")
_WIDTH = {"byte": 1, "word": 2, "dword": 4, "qword": 8, "tbyte": 10, "xmmword": 16}


@dataclass
class Slot:
    offset: int                 # ebp-style offset in the virtual frame
    width: int = 0
    count: int = 0
    first: int = -1             # instruction index
    last: int = -1
    lea: bool = False           # address taken
    stored: bool = False        # written directly (mov/op [slot], x)
    indexed: bool = False       # accessed with an index register too ([ebp+edi-0x144])
    arg: bool = False

    def label(self) -> str:
        sign = "+" if self.offset >= 0 else "-"
        return f"ebp{sign}0x{abs(self.offset):X}"


@dataclass
class Frame:
    kind: str = "esp"           # "ebp" or "esp"
    size: int = 0               # sub esp, N (0 when there is none)
    saved: List[str] = field(default_factory=list)
    slots: Dict[int, Slot] = field(default_factory=dict)
    instructions: int = 0
    conflicts: int = 0          # instructions reached with two different stack depths

    def ordered(self) -> List[Slot]:
        return sorted(self.slots.values(), key=lambda s: (s.first, s.offset))


def _disasm(code: bytes):
    import capstone
    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
    return list(md.disasm(bytes(code), 0))


def _imm(text: str) -> Optional[int]:
    try:
        return int(text, 0)
    except ValueError:
        return None


def _saved_regs(ins) -> List[str]:
    """The callee-saved registers in push order, read backwards from the pops before the last ret."""
    rets = [i for i, x in enumerate(ins) if x.mnemonic == "ret"]
    if not rets:
        return []
    out = []
    j = rets[-1] - 1
    while j >= 0:
        x = ins[j]
        if x.mnemonic == "pop" and x.op_str in CALLEE_SAVED:
            out.append(x.op_str)
        elif x.mnemonic in ("mov", "lea") and x.op_str.startswith("esp,"):
            pass                                    # mov esp, ebp
        elif x.mnemonic == "leave":
            out.append("ebp")
        else:
            break
        j -= 1
    return out


def analyze(code: bytes) -> Frame:
    ins = _disasm(code)
    fr = Frame(instructions=len(ins))
    if not ins:
        return fr
    at = {x.address: k for k, x in enumerate(ins)}
    if len(ins) > 1 and ins[0].mnemonic == "push" and ins[0].op_str == "ebp" \
            and ins[1].mnemonic == "mov" and ins[1].op_str == "ebp, esp":
        fr.kind = "ebp"
    fr.saved = _saved_regs(ins)
    for x in ins[:12]:
        if x.mnemonic == "sub" and x.op_str.startswith("esp, "):
            fr.size = _imm(x.op_str.split(", ")[1]) or 0
            break

    # Stack depth before each instruction: bytes below the entry esp (the return address is at depth 0).
    depth: Dict[int, int] = {0: 0}
    pending: Dict[int, int] = {0: 0}               # pushes since the last call, per path (argument bytes)
    work = [0]
    while True:
        _walk(ins, at, depth, pending, work, fr)
        # Code reached only through a jump table (or after a call that never returns): start it at the
        # depth of the nearest reached instruction before it.
        gap = next((k for k in range(len(ins)) if k not in depth), None)
        if gap is None:
            break
        prev = max((k for k in depth if k < gap), default=None)
        depth[gap] = depth[prev] if prev is not None else 0
        pending[gap] = 0
        work = [gap]
    _collect(fr, ins, depth)
    return fr


def _walk(ins, at, depth, pending, work, fr) -> None:
    while work:
        k = work.pop()
        d, p = depth[k], pending[k]
        x = ins[k]
        m, ops = x.mnemonic, x.op_str
        nd, np_ = d, p
        if m == "push":
            nd, np_ = d + 4, p + 4
        elif m == "pop":
            nd, np_ = d - 4, max(0, p - 4)
        elif m == "sub" and ops.startswith("esp, "):
            nd = d + (_imm(ops.split(", ")[1]) or 0)
        elif m == "add" and ops.startswith("esp, "):
            v = _imm(ops.split(", ")[1]) or 0
            nd, np_ = d - v, max(0, p - v)
        elif m == "call":
            # cdecl when the caller pops right after; otherwise the callee popped what was pushed for it
            later = ins[k + 1:k + 5]
            if not any(y.mnemonic == "add" and y.op_str.startswith("esp, ") for y in later):
                nd = d - p
            np_ = 0
        elif m == "mov" and ops == "esp, ebp":
            nd = 4
        succ = []
        if m == "ret" or m == "int3":
            succ = []
        elif m == "jmp":
            t = _imm(ops)
            if t is not None and t in at:
                succ = [at[t]]
        elif m.startswith("j") or m.startswith("loop"):
            t = _imm(ops)
            if t is not None and t in at:
                succ.append(at[t])
            if k + 1 < len(ins):
                succ.append(k + 1)
        elif k + 1 < len(ins):
            succ = [k + 1]
        for s in succ:
            if s not in depth:
                depth[s], pending[s] = nd, np_
                work.append(s)
            elif depth[s] != nd:
                fr.conflicts += 1



def _collect(fr: Frame, ins, depth) -> None:
    for k, x in enumerate(ins):
        if k not in depth:
            continue
        for mm in _MEM_RE.finditer(x.op_str):
            width, expr = _WIDTH[mm.group(1)], mm.group(2).replace(" ", "")
            _record(fr, k, x, width, expr, depth[k])
        if x.mnemonic == "lea":
            mm = re.search(r"\[([^\]]+)\]", x.op_str)
            if mm:
                _record(fr, k, x, 0, mm.group(1).replace(" ", ""), depth[k], lea=True)


def _record(fr: Frame, k: int, x, width: int, expr: str, d: int, lea: bool = False) -> None:
    parts = re.findall(r"[+-]?[^+-]+", expr)
    base = None
    disp = 0
    others = []
    for part in parts:
        p = part.lstrip("+")
        neg = p.startswith("-")
        p = p.lstrip("-")
        v = _imm(p)
        if v is not None:
            disp += -v if neg else v
        elif p in ("ebp", "esp") and base is None:
            base = p
        else:
            others.append(p)
    if base is None:
        return
    if base == "ebp":
        if fr.kind != "ebp":
            return                                  # ebp is a plain register here
        off = disp
    else:
        off = disp - d + 4                          # esp + disp = entry - d + disp; virtual ebp = entry - 4
    s = fr.slots.get(off)
    if s is None:
        s = fr.slots[off] = Slot(offset=off, arg=off >= 8)
    s.count += 1
    s.width = max(s.width, width)
    if s.first < 0:
        s.first = k
    s.last = k
    if others:
        s.indexed = True
    if lea:
        s.lea = True
    elif x.op_str.split(",")[0].strip().endswith("]") and x.mnemonic not in ("cmp", "test", "push", "fld", "fild",
                                                                          "fcom", "fcomp", "fadd", "fmul", "fsub",
                                                                          "fdiv", "movzx", "movsx"):
        s.stored = True


def pair(a: Frame, b: Frame) -> List[Tuple[Optional[Slot], Optional[Slot]]]:
    rows: List[Tuple[Optional[Slot], Optional[Slot]]] = []
    free = b.ordered()
    for s in a.ordered():
        hit = next((t for t in free if t.arg == s.arg and t.width == s.width), None)
        if hit is None:
            hit = next((t for t in free if t.arg == s.arg), None) if not s.arg else \
                next((t for t in free if t.offset == s.offset), None)
        if hit is not None:
            free.remove(hit)
        rows.append((s, hit))
    for t in free:
        rows.append((None, t))
    return rows


def _shared(s: Slot) -> bool:
    return s.lea and s.stored


def _arg_reuse(s: Slot) -> bool:
    return s.arg and (s.lea or s.stored)


def compare(a: Frame, b: Frame) -> dict:
    rows = pair(a, b)
    flags = []
    if a.size != b.size:
        flags.append(f"SIZE: original 0x{a.size:X}, candidate 0x{b.size:X}")
    if a.saved != b.saved:
        flags.append(f"SAVED-REGS: original {' '.join(a.saved) or '-'}, candidate {' '.join(b.saved) or '-'}")
    for s, t in rows:
        if t is None:
            flags.append(f"MISSING: original {s.label()} ({s.width or '?'} B, first use #{s.first}) has no partner")
        elif s is None:
            flags.append(f"EXTRA: candidate {t.label()} ({t.width or '?'} B, first use #{t.first}) has no partner")
        else:
            if _shared(s) != _shared(t):
                who = "original" if _shared(s) else "candidate"
                flags.append(f"SHARED: {who} {(s if _shared(s) else t).label()} is passed by address and stored to")
            if _arg_reuse(s) != _arg_reuse(t):
                who, slot = ("original", s) if _arg_reuse(s) else ("candidate", t)
                flags.append(f"ARG-REUSE: {who} writes argument slot {slot.label()}")
    for s, t in rows:                               # an unpaired argument slot written on one side
        one = s if t is None else t if s is None else None
        if one is not None and _arg_reuse(one):
            who = "original" if t is None else "candidate"
            flags.append(f"ARG-REUSE: {who} writes argument slot {one.label()}")
    return {"original": _frame_dict(a), "candidate": _frame_dict(b),
            "rows": [[_slot_dict(s), _slot_dict(t)] for s, t in rows], "flags": flags}


def _frame_dict(f: Frame) -> dict:
    return {"kind": f.kind, "size": f.size, "saved": f.saved, "instructions": f.instructions,
            "conflicts": f.conflicts, "slots": len(f.slots)}


def _slot_dict(s: Optional[Slot]) -> Optional[dict]:
    return None if s is None else {**asdict(s), "label": s.label()}


def _cell(s: Optional[dict]) -> str:
    if s is None:
        return "-"
    marks = "".join(c for c, on in (("&", s["lea"]), ("w", s["stored"]), ("i", s["indexed"]), ("A", s["arg"])) if on)
    return f"{s['label']:>10} {s['width'] or '?':>2}B x{s['count']:<3} #{s['first']}-{s['last']} {marks}"


def render(res: dict) -> str:
    o, c = res["original"], res["candidate"]
    out = [f"original : {o['kind']} frame, sub esp 0x{o['size']:X}, saves {' '.join(o['saved']) or '-'}, "
           f"{o['slots']} slots, {o['instructions']} instructions",
           f"candidate: {c['kind']} frame, sub esp 0x{c['size']:X}, saves {' '.join(c['saved']) or '-'}, "
           f"{c['slots']} slots, {c['instructions']} instructions",
           "slot marks: & address taken, w stored to, i indexed, A argument; #first-last instruction index",
           f"{'original':<40} | candidate"]
    for s, t in res["rows"]:
        out.append(f"{_cell(s):<40} | {_cell(t)}")
    out.append("flags: " + ("none" if not res["flags"] else ""))
    out += ["  " + f for f in res["flags"]]
    return "\n".join(out)


def compare_code(original: bytes, candidate: bytes) -> dict:
    return compare(analyze(original), analyze(candidate))


def candidate_code(cpp_path: Path, match: str, flags: str) -> bytes:
    import msvc_verify as MV
    r = MV.compile_cpp(cpp_path.read_text(encoding="utf-8"), flags,
                       include_dirs=[ROOT / "reconstructed_src" / "include", ROOT / "reconstructed_src"])
    if not r.ok:
        raise SystemExit(r.error)
    fn, why = MV.select_function(MV.CoffObject(r.obj).functions(), match)
    if fn is None:
        raise SystemExit(why)
    return fn.code


def main(argv=None) -> int:
    ap = argparse.ArgumentParser(description=__doc__.split("\n")[0])
    ap.add_argument("file")
    ap.add_argument("--va", required=True)
    ap.add_argument("--bin", default="xb")
    ap.add_argument("--match", default="")
    ap.add_argument("--size", type=lambda v: int(v, 0))
    ap.add_argument("--flags", default="")
    ap.add_argument("--json", action="store_true")
    a = ap.parse_args(argv)
    import agent
    va = int(a.va, 16)
    t = agent.find(a.bin, va) if a.size is None else {"size": a.size, "flags": ""}
    flags = a.flags or t.get("flags") or agent.DEFAULT_FLAGS
    original = agent.image(a.bin).read(va, int(t["size"]))
    res = compare_code(original, candidate_code(Path(a.file), a.match, flags))
    print(json.dumps(res, indent=1) if a.json else render(res))
    return 0


if __name__ == "__main__":
    sys.exit(main())
