#!/usr/bin/env python3
"""PC twins of the Xbox "id made on first call" functions (a function-local static set from a name).

On Xbox the function is 56 bytes: test a guard bit, set it, call the id function with a name and 0, keep the
result, return it. The PC build was compiled with C++ exceptions: the same `static int id = Make("name", 0);`
gets an exception frame around the first call (so the guard can be reset if the call throws), 101 bytes. That
frame only appears when the called function has C++ linkage (an `extern "C"` function is taken not to throw),
so the PC source declares it without `extern "C"`. Only VERIFIED files are written.

    python portal/scripts/families/pc_static_id.py LIST.txt        LIST = "xb>pc:size" items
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
SHAPE = bytes.fromhex("64a1000000006aff68")          # mov eax,fs:[0]; push -1; push handler
BODY = re.compile(r"\n(\w[^\n;{}]*\b(\w+::)?\w+\(\))\s*\{[^{}]*if \(!\(1 & DAT_[0-9A-F]{8}\)\) \{[^{}]*sub_([0-9A-F]{8})\(\(int\)DAT_[0-9A-F]{8}, 0\);[^{}]*\}[^{}]*\}\s*$")


def main():
    items = re.findall(r"\b([0-9A-Fa-f]{4,8})>([0-9A-Fa-f]{5,8}):(\d+)", Path(sys.argv[1]).read_text())
    img = BinaryImage(ROOT / "binaries" / "Scarface.exe")
    reg = json.loads((ROOT / "reports" / "verified_registry.json").read_text(encoding="utf-8"))["entries"]
    known = NAMES.addresses(NAMES.load(ROOT / "reports" / "names.json"), "pc")
    done = Counter()
    for xa, pa, _sz in items:
        a_va, b_va = int(xa, 16), int(pa, 16)
        out = ROOT / "reports" / "to_submit" / f"pc_{b_va:08X}.cpp"
        entry = reg.get(f"xb:0x{a_va:08X}")
        if out.exists() or entry is None:
            done["already there / no Xbox entry"] += 1; continue
        code = "\n".join(l for l in (entry.get("code") or "").splitlines() if not PT.OWN_HEADER.match(l)).rstrip() + "\n"
        m = BODY.search(code)
        b = img.read(b_va, 101)
        if m is None or b is None or not b.startswith(SHAPE) or b[0x36] != 0x68 and b[0x2A] != 0x68:
            done["another shape"] += 1; continue
        if b[0x2A] != 0x68 or b[0x37] != 0xE8 or b[0x64] != 0xC3:
            done["another shape"] += 1; continue
        text_va = struct.unpack_from("<I", b, 0x2B)[0]
        callee = b_va + 0x3C + struct.unpack_from("<i", b, 0x38)[0]
        raw = img.read(text_va, 96).split(b"\0")[0]
        if not raw or not all(32 <= c < 127 and c not in b'"\\' for c in raw):
            done["name is not plain text"] += 1; continue
        head = code[:m.start() + 1]
        head = "\n".join(l for l in head.splitlines() if not re.search(r"DAT_[0-9A-F]{8}|sub_" + m.group(3), l)).rstrip()
        src = (head + f"\n\n// C++ linkage: it may throw, so the PC build guards the first call with an exception frame.\n"
               f"int __cdecl sub_{callee:08X}(const char* name, int a2);\n\n{m.group(1)}\n{{\n"
               f"    static int id = sub_{callee:08X}(\"{raw.decode()}\", 0);\n    return id;\n}}\n")
        match = PT.ADDRESS_NAME.sub(lambda k: f"{k.group(1)}{b_va:08X}" if int(k.group(2), 16) == a_va else k.group(0), entry.get("match") or "")
        got = None
        for flags in MV.flag_options("pc", PC_FLAGS, b):
            res = MV.verify_submission(src, b, flags, match, fn_va=b_va, image=img, known_names=known, include_dirs=INC)
            if res.get("ok") and res.get("is_exact") and not res.get("hardcoded_addresses"):
                got = flags; break
        if not got:
            done["not matched"] += 1; print(f"xb {a_va:08X} > pc {b_va:08X}: not matched"); continue
        verify = f"python portal/verify.py reports/to_submit/{out.name} --va 0x{b_va:08X} --bin pc --size 101"
        if match: verify += f" --match '{match}'"
        if got != PC_FLAGS: verify += f" --flags '{got}'"
        what = f"Returns the id 0x{callee:X} gives for \"{raw.decode()}\" (and 0), made on the first call and kept in a static."
        head_lines = [f"// verify: {verify}", "// bin: pc", f"// va: 0x{b_va:08X}", f"// what: {what[:160]}",
                      f"// unit: PC build of xb 0x{a_va:08X} ({entry.get('symbol', '')}): the same function-local static, with the exception frame the PC build adds (portal/scripts/families/pc_static_id.py)",
                      "// tool: claude-fable-5-2"]
        out.write_text("\n".join(head_lines) + "\n\n" + src, encoding="utf-8")
        done["VERIFIED"] += 1
    print("; ".join(f"{v} {k}" for k, v in done.most_common()))


if __name__ == "__main__":
    main()
