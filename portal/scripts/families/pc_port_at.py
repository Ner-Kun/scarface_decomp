#!/usr/bin/env python3
"""Carry a verified Xbox match to a KNOWN PC address when the two are not byte twins.

portal/scripts/port_twins.py reads the PC addresses at the offsets of the Xbox object's relocations, which
only works when both builds gave the same bytes. Where the PC row gives other bytes (one instruction a byte
shorter under /G7, an exception frame, ...), the offsets move. This does the same carrying-over from the
object the PC flag row produces: compile the Xbox source with each PC row, compare it with the PC bytes at
the paired address with the relocated operands set aside, read each address-named symbol's PC address at
its own offset there, rename, and check with the portal's verifier. Only VERIFIED files are written.

    python portal/scripts/families/pc_port_at.py LIST.txt [--pending]     LIST = "xb>pc:size" items (hex, hex, decimal)
"""
import json, re, struct, sys
from collections import Counter
from pathlib import Path

ROOT = Path(__file__).resolve().parents[3]
sys.path.insert(0, str(ROOT / "portal" / "tools")); sys.path.insert(0, str(ROOT / "portal" / "scripts"))
import msvc_verify as MV
import names as NAMES
import port_twins as PT
from queue_builder import PC_FLAGS
from sf_binaries import BinaryImage

INC = [ROOT / "reconstructed_src" / "include", ROOT / "reconstructed_src"]


def body_mask(code):
    """True for every character that sits inside a function body."""
    mask, stack, last = [False] * len(code), [], 0
    for i, ch in enumerate(code):
        if ch == "{":
            head = code[last:i].strip()
            is_fn = bool(stack and stack[-1]) or ((head.endswith(")") or head.endswith("const") or re.search(r"\)\s*:\s*[^{}]*$", head) is not None)
                                                  and not re.match(r"(struct|class|union|namespace|enum|extern)\b", head))
            stack.append(is_fn); last = i + 1
        elif ch == "}":
            if stack: stack.pop()
            last = i + 1
        elif ch == ";":
            last = i + 1
        mask[i] = bool(stack and stack[-1])
    return mask


def split_source(code, a_va, b_va, seq):
    """Rename every address; a symbol the PC bytes send to two addresses gets a second declaration, and its
    uses (in order of appearance in function bodies) take the address of the relocation in the same order."""
    mask = body_mask(code); edits = []; extra = []; notes = []
    found = {}
    for m in PT.ADDRESS_NAME.finditer(code):
        found.setdefault(int(m.group(2), 16), []).append(m)
    for a, ms in found.items():
        if a == a_va:
            edits += [(m.start(2), m.end(2), f"{b_va:08X}") for m in ms]; continue
        if a not in seq: continue
        theres = [t for _o, t in sorted(seq[a])]
        main = Counter(theres).most_common(1)[0][0]
        if len(set(theres)) == 1:
            edits += [(m.start(2), m.end(2), f"{main:08X}") for m in ms]; continue
        uses = [m for m in ms if mask[m.start()]]; decls = [m for m in ms if not mask[m.start()]]
        if len(uses) != len(theres) or not decls:
            return None, f"{len(theres)} relocations of {ms[0].group(0)} but {len(uses)} uses"
        edits += [(m.start(2), m.end(2), f"{t:08X}") for m, t in zip(uses, theres)]
        for m in decls:
            edits.append((m.start(2), m.end(2), f"{main:08X}"))
            ls = code.rfind("\n", 0, m.start()) + 1; le = code.find("\n", m.end()); le = len(code) if le < 0 else le
            for t in sorted(set(theres) - {main}):
                extra.append((le, le, "\n" + code[ls:le].replace(m.group(0), f"{m.group(1)}{t:08X}") + "   // its own copy in the PC build (one address on Xbox)"))
        notes.append(f"{ms[0].group(0)} = pc " + " / ".join(f"0x{t:08X}" for t in sorted(set(theres))))
    text = code
    for s_, e_, r in sorted(edits + extra, key=lambda x: (x[0], x[1]), reverse=True):
        text = text[:s_] + r + text[e_:]
    return text, "; ".join(notes)


def carry(entry, img, a_va, b_va, known_a, known_b):
    code = entry.get("code") or ""
    own = next((n for n, a in known_a.items() if a == a_va), "")
    probe = img.read(b_va, 16) or b""
    why = "the source does not compile with the PC row"
    for flags in MV.flag_options("pc", PC_FLAGS, probe):
        cr = MV.compile_cpp(code, flags, include_dirs=INC)
        if not cr.ok:
            continue
        coff = MV.CoffObject(cr.obj)
        fn, _ = MV.select_function(coff.functions(), entry.get("match") or "", own)
        if fn is None:
            why = "the function could not be picked out"; continue
        size = len(fn.code); b = img.read(b_va, size)
        if b is None or img.unrestored_in(b_va, size):
            why = "no usable bytes there"; continue
        mask = bytearray(b"\x01" * size); rename = {a_va: b_va}; bad = False; seq = {}
        for off, si, typ in fn.relocs:
            if off + 4 > size: continue
            mask[off:off + 4] = b"\0\0\0\0"
            sym = coff.symbols.get(si)
            named = MV.address_named(sym.name) if sym is not None else None
            if named is None or typ not in (MV.REL_DIR32, MV.REL_REL32): continue
            addend = struct.unpack_from("<i", fn.code, off)[0]
            there = struct.unpack_from("<I", b, off)[0] if typ == MV.REL_DIR32 else b_va + off + 4 + struct.unpack_from("<i", b, off)[0]
            there = (there - addend) & 0xFFFFFFFF
            seq.setdefault(named, []).append((off, there))
            if rename.setdefault(named, there) != there: bad = True
        if any(m and fn.code[i] != b[i] for i, m in enumerate(mask)):
            why = "other bytes with the PC row"; continue
        if bad:
            if any(not 0x00401000 <= t < 0x00860000 for v in seq.values() for _o, t in v):
                why = "one symbol at two addresses, one of them outside the game"; continue
            new_code, note = split_source(code, a_va, b_va, seq)
            if new_code is None:
                why = "one symbol at two addresses: " + note; continue
            match = PT.ADDRESS_NAME.sub(lambda m: f"{m.group(1)}{b_va:08X}" if int(m.group(2), 16) == a_va else m.group(0), entry.get("match") or "")
            res = MV.verify_submission(new_code, b, flags, match, fn_va=b_va, image=img, known_names=known_b, include_dirs=INC)
            if res.get("ok") and res.get("is_exact") and not res.get("hardcoded_addresses"):
                return "VERIFIED", {"code": new_code, "flags": flags, "match": match, "size": size, "note": note}
            why = "split source refused by the check (" + note + ")"; continue
        swap = lambda m: f"{m.group(1)}{rename[int(m.group(2), 16)]:08X}" if int(m.group(2), 16) in rename else m.group(0)
        new_code, match = PT.ADDRESS_NAME.sub(swap, code), PT.ADDRESS_NAME.sub(swap, entry.get("match") or "")
        res = MV.verify_submission(new_code, b, flags, match, fn_va=b_va, image=img, known_names=known_b, include_dirs=INC)
        if res.get("ok") and res.get("is_exact") and not res.get("hardcoded_addresses"):
            return "VERIFIED", {"code": new_code, "flags": flags, "match": match, "size": size}
        why = "renamed source refused by the check"
    return why, None


def main():
    items = re.findall(r"\b([0-9A-Fa-f]{4,8})>([0-9A-Fa-f]{5,8}):(\d+)", Path(sys.argv[1]).read_text())
    img = BinaryImage(ROOT / "binaries" / "Scarface.exe")
    reg = json.loads((ROOT / "reports" / "verified_registry.json").read_text(encoding="utf-8"))["entries"]
    names = NAMES.load(ROOT / "reports" / "names.json")
    known = {b: NAMES.addresses(names, b) for b in ("xb", "pc")}
    waiting = PT.pending(ROOT / "reports" / "to_submit", "xb") if "--pending" in sys.argv else {}
    import pairing
    listed = {va: n for va, (n, _d) in pairing.listed(ROOT / "reconstructed_src" / pairing.LISTS["pc"]).items()}
    done = Counter()
    for xa, pa, _sz in items:
        a_va, b_va = int(xa, 16), int(pa, 16)
        out = ROOT / "reports" / "to_submit" / f"pc_{b_va:08X}.cpp"
        if out.exists() or f"pc:0x{b_va:08X}" in reg:
            done["already matched or waiting"] += 1; continue
        entry = reg.get(f"xb:0x{a_va:08X}") or waiting.get(a_va)
        if entry is None:
            done["no verified Xbox source"] += 1; continue
        why, got = carry(entry, img, a_va, b_va, known["xb"], known["pc"])
        if got is not None and listed.get(b_va) not in (None, got["size"]):
            why, got = f"size disagreement with the PC list ({listed.get(b_va)} listed)", None
        done[why.split(" (")[0]] += 1
        if got is None:
            print(f"xb {a_va:08X} > pc {b_va:08X}: {why}"); continue
        verify = f"python portal/verify.py reports/to_submit/{out.name} --va 0x{b_va:08X} --bin pc"
        if b_va not in listed: verify += f" --size {got['size']}"
        if got["match"]: verify += f" --match '{got['match']}'"
        if got["flags"] != PC_FLAGS: verify += f" --flags '{got['flags']}'"
        head = [f"// verify: {verify}", "// bin: pc", f"// va: 0x{b_va:08X}"]
        if entry.get("what"):
            head += [f"// what: {entry['what']}", "// how: twin"]
        head.append(f"// unit: same source as xb 0x{a_va:08X} ({entry.get('symbol', '')}): its verified C++ with the addresses renamed; "
                    + (f"one Xbox address is two on PC: {got['note']}" if got.get("note") else "the PC row gives other bytes than the Xbox one")
                    + " (portal/scripts/families/pc_port_at.py)")
        head.append(f"// tool: {entry.get('tool_used') or 'unknown'} (the xb match), carried over by port_twins.py")
        body, lead = [], True
        for line in got["code"].strip().splitlines():
            if lead and line.strip() and not line.lstrip().startswith("//"): lead = False
            if lead and PT.OWN_HEADER.match(line): continue
            body.append(line)
        while body and not body[0].strip(): body.pop(0)
        out.write_text("\n".join(head) + "\n\n" + "\n".join(body) + "\n", encoding="utf-8")
    print("; ".join(f"{v} {k}" for k, v in done.most_common()))


if __name__ == "__main__":
    main()
