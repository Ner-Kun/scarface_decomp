#!/usr/bin/env python3
"""Carry verified matches over to their byte twins in another build of the game.

Two functions are byte twins when their machine code is the same apart from the addresses in it (the
targets of calls and jumps, the addresses of globals). The C++ that matches one then matches the other
once every address-named symbol in it (`sub_000ECB70`, `DAT_00439DA4`) carries the other build's address.
This does that by machine, with no new C++ and nothing guessed:

  1. compile the verified source with its own flags, and read from the object file which symbol each
     relocated operand names;
  2. read the address at the same place in the twin's bytes: that is the same symbol's address there;
  3. rewrite those names in the source (and the function's own name), then check the result against the
     twin with the real compiler, exactly as portal/verify.py does. Only a VERIFIED file is written.

    python portal/scripts/port_twins.py TABLE.json [--from xb] [--to pc] [--out reports/to_submit] [--dry-run]
                                                   [--pending]   (also from files waiting in reports/to_submit/)

    python portal/scripts/port_twins.py --locate [--pending]      no table: see below

TABLE.json: {"0x<from address>": ["0x<to address>", size, ...], ...} (the layout of the twin studies), or a
reports/pairing_<from>_<to>.json. A pair whose two functions are not byte twins is reported and skipped.
A symbol named for two different addresses, or a name that is not address-named and is not in
reports/names.json for the target build, is left as it is: the check then decides.

--locate needs no table and finds twins the tables miss, because the two builds were compiled with
different options (the PC game has C++ exception frames, the Xbox game does not), so the same source gives
different bytes in each. Each verified source of the first build is compiled with the second build's flags;
the bytes that come out, with the relocated operands set aside, are searched for in the second build's
code. Found exactly once, at a place that is the start of a function, that is where the same source lives
there: the names are rewritten from the addresses at that place and the result is checked like any other.
Found more than once (small functions the game has many copies of), nothing is written.

The files are proposals like any other in reports/to_submit/ (portal/scripts/submit_matches.py records
them). Nothing here reads a game file other than the accepted ones in binaries/.
"""

from __future__ import annotations

import argparse
import json
import re
import struct
import sys
from collections import Counter
from pathlib import Path
from typing import Dict, Optional, Tuple

PORTAL = Path(__file__).resolve().parents[1]
ROOT = PORTAL.parent
sys.path.insert(0, str(PORTAL / "tools"))

FILES = {"xb": "default.xbe", "pc": "Scarface.exe", "proto": "game.xbe"}
ADDRESS_NAME = re.compile(r"\b([A-Za-z][A-Za-z0-9]*_)([0-9A-F]{8})\b")
OWN_HEADER = re.compile(r"^//\s*(verify|bin|va|what|how|spec|tool|unit)\s*:", re.I)


def load_table(path: Path) -> Dict[int, Tuple[int, int]]:
    """{from address: (to address, size)} from a twin study or a pairing report."""
    data = json.loads(path.read_text(encoding="utf-8"))
    out: Dict[int, Tuple[int, int]] = {}
    if isinstance(data, dict) and isinstance(data.get("pairs"), list):
        for row in data["pairs"]:
            out[int(row[0], 16)] = (int(row[1], 16), int(row[2]))
    else:
        for k, v in data.items():
            out[int(k, 16)] = (int(v[0], 16), int(v[1]))
    return out


def pending(folder: Path, which: str) -> Dict[int, dict]:
    """{address: entry-like dict} for the proposals of one build waiting in reports/to_submit/."""
    sys.path.insert(0, str(PORTAL / "scripts"))
    import submit_matches as SM
    out: Dict[int, dict] = {}
    for p in sorted(folder.glob(f"{which}_*.cpp")):
        text = p.read_text(encoding="utf-8")
        fields, _code = SM.read_proposal(text)
        try:
            va = int(fields.get("va", ""), 16)
        except ValueError:
            continue
        opts = SM.verify_options(text)
        out[va] = {"bin": which, "code": text, "flags": opts.get("flags", ""), "match": opts.get("match", ""),
                   "symbol": p.stem, "what": fields.get("what", ""), "tool_used": fields.get("tool", "")}
    return out


def port(entry: dict, a_img, b_img, a_va: int, b_va: int, size: int, known_a: dict, known_b: dict,
         to_bin: str, flags_for) -> Tuple[str, Optional[dict]]:
    """('VERIFIED', {code, flags, match, ref}) or (why not, None)."""
    import msvc_verify as MV
    inc = [ROOT / "reconstructed_src" / "include", ROOT / "reconstructed_src"]
    a_bytes, b_bytes = a_img.read(a_va, size), b_img.read(b_va, size)
    if a_bytes is None or b_bytes is None:
        return "no bytes at one of the two addresses", None
    code = entry.get("code") or ""
    own = next((n for n, a in known_a.items() if a == a_va), "")
    fn = coff = None
    # a recorded match names its flags; a file still waiting in reports/to_submit/ is tried with the usual sets
    for flags in ([entry["flags"]] if entry.get("flags") else flags_for(entry.get("bin", ""), a_bytes)):
        cr = MV.compile_cpp(code, flags, include_dirs=inc)
        if not cr.ok:
            return "the verified source does not compile here", None
        coff = MV.CoffObject(cr.obj)
        fn, _why = MV.select_function(coff.functions(), entry.get("match") or "", own)
        if fn is not None and len(fn.code) == size:
            break
    if fn is None or len(fn.code) != size:
        return "the verified source's function could not be picked out", None
    rename: Dict[int, int] = {a_va: b_va}
    for off, si, typ in fn.relocs:
        sym = coff.symbols.get(si)
        named = MV.address_named(sym.name) if sym is not None else None
        if named is None or typ not in (MV.REL_DIR32, MV.REL_REL32) or off + 4 > size:
            continue
        addend = struct.unpack_from("<i", fn.code, off)[0]
        there = struct.unpack_from("<I", b_bytes, off)[0] if typ == MV.REL_DIR32 else \
            b_va + off + 4 + struct.unpack_from("<i", b_bytes, off)[0]
        there = (there - addend) & 0xFFFFFFFF
        if rename.setdefault(named, there) != there:
            return "one symbol would need two addresses in the twin: not byte twins", None

    def swap(m):
        a = int(m.group(2), 16)
        return f"{m.group(1)}{rename[a]:08X}" if a in rename else m.group(0)

    new_code = ADDRESS_NAME.sub(swap, code)
    match = ADDRESS_NAME.sub(swap, entry.get("match") or "")
    tried = []
    for flags in list(flags_for(to_bin, b_bytes)) + [entry.get("flags") or ""]:
        if not flags or flags in tried:
            continue
        tried.append(flags)
        res = MV.verify_submission(new_code, b_bytes, flags, match, fn_va=b_va, image=b_img, known_names=known_b,
                                   include_dirs=inc)
        if res.get("ok") and res.get("is_exact") and not res.get("hardcoded_addresses"):
            return "VERIFIED", {"code": new_code, "flags": flags, "match": match, "ref": res.get("ref", "")}
    return "the renamed source does not match the twin", None


def locate(entry: dict, a_va: int, b_img, lo: int, blob: bytes, known_a: dict, known_b: dict, to_bin: str,
           flags_for, starts: Dict[int, int]) -> Tuple[str, Optional[dict]]:
    """Find where this verified source compiles to in the other build's code (blob, starting at address lo).
    ('VERIFIED', {code, flags, match, ref, va, size}) or (why not, None). starts: {address: size} of the
    functions known there; a place that is not one of them must look like a start (after padding, on a
    16-byte line)."""
    import msvc_verify as MV
    inc = [ROOT / "reconstructed_src" / "include", ROOT / "reconstructed_src"]
    code = entry.get("code") or ""
    own = next((n for n, a in known_a.items() if a == a_va), "")
    flags = flags_for(to_bin, None)[0]
    cr = MV.compile_cpp(code, flags, include_dirs=inc)
    if not cr.ok:
        return "does not compile with the other build's flags", None
    coff = MV.CoffObject(cr.obj)
    fn, _why = MV.select_function(coff.functions(), entry.get("match") or "", own)
    if fn is None or len(fn.code) < 8:
        return "no function to look for (or under 8 bytes)", None
    body, size = fn.code, len(fn.code)
    free = bytearray(size)                               # 1 where a relocated operand is
    for off, _si, _typ in fn.relocs:
        for k in range(off, min(off + 4, size)):
            free[k] = 1
    best, at, run = 0, 0, 0                              # the longest stretch without a relocated operand
    for i in range(size + 1):
        if i < size and not free[i]:
            run += 1
            continue
        if run > best:
            best, at = run, i - run
        run = 0
    if best < 6:
        return "too little code between its addresses to look for", None
    needle = bytes(body[at:at + best])
    found = []
    i = blob.find(needle)
    while i != -1 and len(found) < 2:
        s0 = i - at
        if s0 >= 0 and s0 + size <= len(blob) and all(free[k] or blob[s0 + k] == body[k] for k in range(size)):
            found.append(lo + s0)
        i = blob.find(needle, i + 1)
    if not found:
        return "not found in the other build", None
    if len(found) > 1:
        return "found more than once in the other build", None
    b_va = found[0]
    if b_va in starts:
        if starts[b_va] != size:
            return "found, but the function there is listed with another size", None
    elif b_va % 16 or blob[b_va - lo - 1] not in (0xCC, 0xC3, 0x90):
        return "found, but not at the start of a function", None
    b_bytes = b_img.read(b_va, size)
    rename: Dict[int, int] = {a_va: b_va}
    for off, si, typ in fn.relocs:
        sym = coff.symbols.get(si)
        named = MV.address_named(sym.name) if sym is not None else None
        if named is None or typ not in (MV.REL_DIR32, MV.REL_REL32) or off + 4 > size:
            continue
        addend = struct.unpack_from("<i", body, off)[0]
        there = struct.unpack_from("<I", b_bytes, off)[0] if typ == MV.REL_DIR32 else \
            b_va + off + 4 + struct.unpack_from("<i", b_bytes, off)[0]
        there = (there - addend) & 0xFFFFFFFF
        if rename.setdefault(named, there) != there:
            return "one symbol would need two addresses there", None

    def swap(m):
        a = int(m.group(2), 16)
        return f"{m.group(1)}{rename[a]:08X}" if a in rename else m.group(0)

    new_code = ADDRESS_NAME.sub(swap, code)
    match = ADDRESS_NAME.sub(swap, entry.get("match") or "")
    res = MV.verify_submission(new_code, b_bytes, flags, match, fn_va=b_va, image=b_img, known_names=known_b,
                               include_dirs=inc)
    if res.get("ok") and res.get("is_exact") and not res.get("hardcoded_addresses"):
        return "VERIFIED", {"code": new_code, "flags": flags, "match": match, "ref": res.get("ref", ""),
                            "va": b_va, "size": size}
    return "found, but the renamed source does not pass the check there", None


def main(argv=None) -> int:
    ap = argparse.ArgumentParser(description=__doc__.split("\n\n")[0])
    ap.add_argument("table", type=Path, nargs="?")
    ap.add_argument("--locate", action="store_true",
                    help="no table: compile each verified source with the other build's flags and find it there")
    ap.add_argument("--from", dest="a", default="xb", choices=sorted(FILES))
    ap.add_argument("--to", dest="b", default="pc", choices=sorted(FILES))
    ap.add_argument("--out", type=Path, default=ROOT / "reports" / "to_submit")
    ap.add_argument("--dry-run", action="store_true", help="count, write nothing")
    ap.add_argument("--limit", type=int, default=0)
    ap.add_argument("--pending", action="store_true",
                    help="also carry over matches still waiting in reports/to_submit/ (verified, not recorded yet)")
    args = ap.parse_args(argv)
    import msvc_verify as MV
    import names as NAMES
    from game_files import refusal
    from queue_builder import PC_FLAGS, XB_FLAGS
    from sf_binaries import BinaryImage
    images = {}
    for b in (args.a, args.b):
        p = ROOT / "binaries" / FILES[b]
        if not p.exists() or refusal(p):
            print(refusal(p) if p.exists() else f"binaries/{FILES[b]} is missing; see binaries/README.md.")
            return 2
        images[b] = BinaryImage(p)
    reg = json.loads((ROOT / "reports" / "verified_registry.json").read_text(encoding="utf-8"))["entries"]
    names = NAMES.load(ROOT / "reports" / "names.json")
    known = {b: NAMES.addresses(names, b) for b in (args.a, args.b)}
    default = PC_FLAGS if args.b == "pc" else XB_FLAGS
    flags_for = lambda b, target: MV.flag_options(b, default if b == args.b else XB_FLAGS, target)  # noqa: E731
    waiting = pending(ROOT / "reports" / "to_submit", args.a) if args.pending else {}
    done = Counter()

    def write(entry: dict, a_va: int, b_va: int, got: dict, how: str) -> None:
        out = args.out / f"{args.b}_{b_va:08X}.cpp"
        verify = f"python portal/verify.py reports/to_submit/{out.name} --va 0x{b_va:08X} --bin {args.b}"
        if got.get("size") and b_va not in listed_sizes:
            verify += f" --size {got['size']}"
        if got["match"]:
            verify += f" --match '{got['match']}'"
        if got["flags"] != default:
            verify += f" --flags '{got['flags']}'"
        head = [f"// verify: {verify}", f"// bin: {args.b}", f"// va: 0x{b_va:08X}"]
        if entry.get("what"):
            head.append(f"// what: {entry['what']}")       # its twin's description: the same code does the same
            head.append("// how: twin")
        head.append(f"// unit: {how} {args.a} 0x{a_va:08X} ({entry.get('symbol', '')}): its verified C++ with the "
                    "addresses renamed (portal/scripts/port_twins.py)")
        head.append(f"// tool: {entry.get('tool_used') or 'unknown'} (the {args.a} match), carried over by port_twins.py")
        body, lead = [], True
        for line in got["code"].strip().splitlines():
            if lead and line.strip() and not line.lstrip().startswith("//"):
                lead = False
            if lead and OWN_HEADER.match(line):
                continue                                 # the first build's own header lines
            body.append(line)
        while body and not body[0].strip():
            body.pop(0)
        out.write_text("\n".join(head) + "\n\n" + "\n".join(body) + "\n", encoding="utf-8")

    listed_sizes: Dict[int, int] = {}
    if args.locate:
        import pairing
        from queue_builder import pc_range
        b_img = images[args.b]
        listed_sizes = {va: n for va, (n, _done) in pairing.listed(ROOT / "reconstructed_src" / pairing.LISTS[args.b]).items()}
        if args.b == "pc":
            lo, hi = pc_range(b_img)
        else:
            sec = next(x for x in b_img.sections if x.name == ".text")
            lo, hi = sec.va, sec.va + sec.raw_size
        blob = b_img.read(lo, hi - lo)
        taken = {int(k.split(":")[1], 16) for k in reg if k.startswith(args.b + ":")}
        taken |= {int(p.stem.split("_")[1], 16) for p in args.out.glob(f"{args.b}_*.cpp")}
        sources = {int(k.split(":")[1], 16): e for k, e in reg.items() if k.startswith(args.a + ":")}
        sources.update({va: e for va, e in waiting.items() if va not in sources})
        new_starts = []
        for n, (a_va, entry) in enumerate(sorted(sources.items())):
            if args.limit and n >= args.limit:
                break
            why, got = locate(entry, a_va, b_img, lo, blob, known[args.a], known[args.b], args.b, flags_for, listed_sizes)
            if got is not None and got["va"] in taken:
                why, got = "already matched or waiting", None
            done[why] += 1
            if got is None:
                continue
            taken.add(got["va"])
            if got["va"] not in listed_sizes:
                new_starts.append(got["va"])
            if not args.dry_run:
                write(entry, a_va, got["va"], got, "same source as")
        total = sum(done.values())
        print(f"{total:,} sources: " + "; ".join(f"{v:,} {k}" for k, v in done.most_common()))
        if new_starts:
            print(f"{len(new_starts):,} of them are functions the list of the {args.b} build does not have yet "
                  "(add to reports/extra_function_starts.json, then rebuild the queue):")
            print(" ".join(f"0x{v:08X}" for v in sorted(new_starts)))
        return 0
    if args.table is None:
        ap.error("give a table, or --locate")
    table = load_table(args.table)
    for n, (a_va, (b_va, size)) in enumerate(sorted(table.items())):
        if args.limit and n >= args.limit:
            break
        key_a, key_b = f"{args.a}:0x{a_va:08X}", f"{args.b}:0x{b_va:08X}"
        out = args.out / f"{args.b}_{b_va:08X}.cpp"
        if key_b in reg or out.exists():
            done["already matched or waiting"] += 1
            continue
        entry = reg.get(key_a) or waiting.get(a_va)
        if entry is None or int(entry.get("size") or size) != size:
            done["not verified in the first build (or another size)"] += 1
            continue
        why, got = port(entry, images[args.a], images[args.b], a_va, b_va, size, known[args.a], known[args.b],
                        args.b, flags_for)
        done[why] += 1
        if got is None:
            print(f"  {key_a} -> {key_b} ({size} B): {why}")
            continue
        if not args.dry_run:
            write(entry, a_va, b_va, got, "byte twin of")
    total = sum(done.values())
    print(f"{total:,} pairs: " + "; ".join(f"{v:,} {k}" for k, v in done.most_common()))
    return 0


if __name__ == "__main__":
    sys.exit(main())
