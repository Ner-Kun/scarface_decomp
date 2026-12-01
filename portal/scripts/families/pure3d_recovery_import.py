#!/usr/bin/env python3
"""Compare an outside Pure3D recovery registry (third-party analysis of the accepted PC image) with our PC lists.

Reads the registry JSON from a path OUTSIDE the repo (never copies it) and prints three tables:
  extents   functions whose size there differs from our PC list, with what the image's bytes support
  vtables   their virtual tables (address, class name, slot targets) against our RTTI reading
  leads     their Xbox leads against reports/pairing_xb_pc.json

    python portal/scripts/families/pure3d_recovery_import.py PATH/pure3d_recovery_registry.json [extents|vtables|leads|open]

Source of the registry: ScarfaceRecomp Pure3D recovery (DXcool223_DX). Names taken from it are plain-English
labels, used as descriptions and provisional names with that credit, never as the game's own identifiers.
"""
import hashlib, json, re, sys
from collections import Counter, defaultdict
from pathlib import Path

ROOT = Path(__file__).resolve().parents[3]
sys.path.insert(0, str(ROOT / "portal" / "tools")); sys.path.insert(0, str(ROOT / "portal" / "scripts"))
import pairing
from sf_binaries import BinaryImage


def main():
    reg = json.loads(Path(sys.argv[1]).read_text(encoding="utf-8"))
    what = sys.argv[2] if len(sys.argv) > 2 else "all"
    img = BinaryImage(ROOT / "binaries" / "Scarface.exe")
    listed = pairing.listed(ROOT / "reconstructed_src" / pairing.LISTS["pc"])           # va -> (size, done)
    names = {}
    for line in (ROOT / "reconstructed_src" / pairing.LISTS["pc"]).read_text(encoding="utf-8", errors="replace").splitlines():
        m = re.match(r"//\s*\[[^\]]*\]\s*0x([0-9A-Fa-f]{8})\s+(\S+)", line)
        if m: names[int(m.group(1), 16)] = m.group(2)
    funcs = {int(k, 16): v for k, v in reg["functions"].items()}
    if what in ("open", "all"):
        st = Counter(("done" if listed[a][1] else "open") if a in listed else "not listed" for a in funcs)
        print("functions:", len(funcs), dict(st))
    if what in ("extents", "all"):
        rows = []
        for a, v in sorted(funcs.items()):
            theirs = v.get("bytes")
            if a not in listed or not theirs or listed[a][0] == theirs: continue
            ours = listed[a][0]
            sha = (v.get("validation") or {}).get("x86_sha256")
            b = img.read(a, max(theirs, ours)) or b""
            self_ok = bool(sha) and hashlib.sha256(b[:theirs]).hexdigest() == sha
            tail = b[min(theirs, ours):max(theirs, ours)]
            pad = bool(tail) and all(c in (0xCC, 0x90) for c in tail)
            side = "theirs (ours runs into padding)" if pad and ours > theirs else "ours (theirs includes padding)" if pad else "open: real code in the difference"
            rows.append(f"0x{a:08X}:{theirs}/{ours} sha {'ok' if self_ok else 'no' if sha else '-'} -> {side}")
        print("extent disagreements:", len(rows)); print("\n".join(rows))
    if what in ("vtables", "all"):
        agree = Counter(); bad = []
        slot_owner = defaultdict(list)                     # function va -> our Class::vfunc_NN name
        for va, n in names.items():
            m = re.match(r"(.+)::vfunc_(\d+)$", n)
            if m: slot_owner[va] = (m.group(1), int(m.group(2)))
        for k, v in sorted(reg["pc_vtables"].items()):
            cls = re.sub(r"const |::`vftable'", "", v.get("demangled") or "").strip()
            slots = [int(s, 16) for s in v.get("ida_contiguous_slots") or []]
            ours = [(i, slot_owner.get(s)) for i, s in enumerate(slots)]
            named = [(i, o) for i, o in ours if o]
            wrong_cls = [(i, o) for i, o in named if o[0] != cls]
            wrong_slot = [(i, o) for i, o in named if o[0] == cls and o[1] != i]
            unlisted = [i for i, s in enumerate(slots) if s not in listed]
            agree["tables"] += 1; agree["slots"] += len(slots); agree["slots we name the same"] += len(named) - len(wrong_cls) - len(wrong_slot)
            agree["slot targets not in our list"] += len(unlisted)
            if wrong_slot: bad.append(f"{k} {cls}: slot number differs at " + ", ".join(f"{i} (ours {o[1]})" for i, o in wrong_slot[:6]))
            agree["slots we give to another class (inherited or shared)"] += len(wrong_cls)
        print("vtables:", dict(agree)); print("\n".join(bad))
    if what in ("leads", "all"):
        pairs = {int(r[0], 16): int(r[1], 16) for r in json.loads((ROOT / "reports" / "pairing_xb_pc.json").read_text())["pairs"]}
        back = {v: k for k, v in pairs.items()}
        c = Counter(); rows = []
        for a, v in sorted(funcs.items()):
            lead = v.get("xbox_lead")
            if not lead: continue
            text = json.dumps(lead); m = re.search(r"0x00[0-3][0-9A-Fa-f]{5}", text)
            if not m: c["no address in the lead"] += 1; continue
            x = int(m.group(0), 16)
            if pairs.get(x) == a: c["agree"] += 1
            elif x in pairs or a in back: c["contradict"] += 1; rows.append(f"xb 0x{x:08X} > pc 0x{a:08X} (ours: xb 0x{back.get(a, 0):08X} / pc 0x{pairs.get(x, 0):08X})")
            else: c["new"] += 1; rows.append(f"xb 0x{x:08X} > pc 0x{a:08X} new")
        print("leads:", dict(c)); print("\n".join(rows))


if __name__ == "__main__":
    main()
