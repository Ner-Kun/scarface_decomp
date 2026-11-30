"""field_tables.py OUT.py ADDRESS [ADDRESS ...] : writes build_specs.py entries for functions that register a
script class's fields: nothing but immediate pushes, calls (sub_00073780 for each field, sometimes one other
registration call) and stores of constants to globals. Each is read from its own instructions. The first argument
of sub_00073780 is the field's NAME (a text in the game's data); the names are put in comments and in the
`// what:` line. Functions with any other instruction are refused."""
import sys, os, re; sys.path.insert(0, os.path.dirname(os.path.abspath(__file__))); from _common import *  # noqa: E402,F401,F403
out = sys.argv[1]
S = []


def nm(v):
    return ("sub_%08X" if 0x11000 <= v < 0x325000 else "DAT_%08X") % v


def text_at(va):
    o = off(va)
    if o is None:
        return None
    e = b.find(b"\0", o, o + 64)
    s = b[o:e]
    return s.decode("ascii") if e > o and all(32 <= c < 127 for c in s) else None


for v in sys.argv[2:]:
    va = int(v, 16)
    if va not in q:
        print("%06X noqueue" % va); continue
    qe = q[va]; I = dis(va, qe["size"])
    m = re.match(r"ConcreteClassRep<(.*)>::(vfunc_\d+)$", qe["symbol"])
    if not m and not qe["symbol"].startswith("sub_"):
        print("%06X not handled: symbol %s" % (va, qe["symbol"])); continue
    ext = set(); ints = set(); bytes_ = set(); body = []; cur = []; decl = {}; names = []; al = None; bad = None; pend = []
    guard = None; gbit = None; gend = None; guards = 0
    stored = set((y.operands[0].mem.disp & 0xFFFFFFFF) for y in I if y.mnemonic == "mov" and y.operands[0].type == X86_OP_MEM
                 and y.operands[0].mem.base == 0 and y.operands[0].size == 4 and y.operands[1].type == X86_OP_IMM)
    for x in I:
        o = x.operands
        if gend is not None and x.address >= gend:
            body.append("    }"); gend = None
        # A once-only block, as a static local's guard reads: `mov cl,[g]; mov eax,BIT; test al,cl; jne L; or [g],eax; stores; L:`
        if x.mnemonic == "mov" and x.op_str.startswith("cl, byte ptr [0x"):
            guard = o[1].mem.disp & 0xFFFFFFFF; continue
        if guard is not None and gend is None:
            if x.mnemonic == "mov" and x.op_str.startswith("eax, ") and o[1].type == X86_OP_IMM:
                gbit = o[1].imm; continue
            if (x.mnemonic == "test" and x.op_str == "al, cl") or (x.mnemonic == "add" and x.op_str.startswith("esp")):
                continue
            if x.mnemonic == "jne" and o[0].type == X86_OP_IMM:
                gend = o[0].imm; continue
            bad = "guard: %s %s" % (x.mnemonic, x.op_str); break
        if gend is not None and x.mnemonic == "or" and o[0].type == X86_OP_MEM and (o[0].mem.disp & 0xFFFFFFFF) == guard:
            ints.add(guard); body += pend; pend = []
            body.append("    if (!(%d & DAT_%08X)) {" % (gbit, guard)); body.append("        DAT_%08X |= %d;" % (guard, gbit)); guards += 1
            guard = None; continue
        if gend is not None and x.mnemonic == "mov" and o[0].type == X86_OP_MEM and o[0].mem.base == 0 and o[0].size == 4 and o[1].type == X86_OP_IMM:
            d = o[0].mem.disp & 0xFFFFFFFF; im = o[1].imm & 0xFFFFFFFF; ints.add(d)
            if im >= 0x10000:
                ext.add(im); body.append("        DAT_%08X = (int)%s;" % (d, nm(im)))
            else:
                body.append("        DAT_%08X = %d;" % (d, im))
            continue
        if gend is not None:
            bad = "inside a guard: %s %s" % (x.mnemonic, x.op_str); break
        if x.mnemonic == "push" and o[0].type == X86_OP_IMM:
            cur.append(o[0].imm & 0xFFFFFFFF)
        elif x.mnemonic == "push" and o[0].type == X86_OP_MEM and o[0].mem.base == 0:
            cur.append(("mem", o[0].mem.disp & 0xFFFFFFFF))
        elif x.mnemonic == "call" and o[0].type == X86_OP_IMM:
            t = o[0].imm & 0xFFFFFFFF; args = cur[::-1]; cur = []; a = []
            for k in args:
                if isinstance(k, tuple):
                    ints.add(k[1]); a.append("DAT_%08X" % k[1])
                elif k in stored:
                    ints.add(k); a.append("(int)&DAT_%08X" % k)
                elif k >= 0x10000:
                    ext.add(k); a.append("(int)" + nm(k))
                else:
                    a.append(str(k) if k < 10 else hex(k))
            if decl.setdefault(t, len(a)) != len(a):
                bad = "0x%X is called with two argument counts" % t; break
            note = ""
            if t == 0x73780 and args and not isinstance(args[0], tuple):
                s = text_at(args[0])
                if s:
                    names.append(s); note = '   // "%s"' % s
            body += pend; pend = []
            body.append("    sub_%08X(%s);%s" % (t, ", ".join(a), note))
        elif x.mnemonic == "mov" and o[0].type == X86_OP_REG and x.reg_name(o[0].reg) == "al" and o[1].type == X86_OP_IMM:
            al = o[1].imm
        elif x.mnemonic == "mov" and o[0].type == X86_OP_MEM and o[0].mem.base == 0 and (o[1].type == X86_OP_IMM or (o[0].size == 1 and al is not None)):
            d = o[0].mem.disp & 0xFFFFFFFF
            if o[0].size == 1:
                val = o[1].imm if o[1].type == X86_OP_IMM else al
                bytes_.add(d); pend.append("    DAT_%08X = %s;" % (d, hex(val) if val > 9 else val))
            else:
                im = o[1].imm & 0xFFFFFFFF; ints.add(d)
                if im >= 0x10000:
                    ext.add(im); pend.append("    DAT_%08X = (int)%s;" % (d, nm(im)))
                else:
                    pend.append("    DAT_%08X = %d;" % (d, im))
        elif x.mnemonic in ("add", "ret") or (x.mnemonic == "pop" and x.op_str == "ecx"):
            pass
        else:
            bad = "%s %s" % (x.mnemonic, x.op_str); break
    if bad:
        print("%06X not handled: %s" % (va, bad)); continue
    body += pend
    n8 = "%08X" % va
    shown = ", ".join(names)
    what = "Registers %d script field%s (0x73780): %s." % (len(names), "" if len(names) == 1 else "s", shown) if names else "Registration code: constant arguments handed to %s." % ", ".join("0x%X" % t for t in decl)
    if guards:
        what = what[:-1] + "; %d table%s set up once." % (guards, "" if guards == 1 else "s")
    if len(what) > 160:
        what = what[:150].rsplit(",", 1)[0] + ", ... ."
    head = ("\n" + "".join('extern "C" char %s[];\n' % nm(e) for e in sorted(ext))
            + "".join('extern "C" int DAT_%08X;\n' % d for d in sorted(ints))
            + "".join('extern "C" unsigned char DAT_%08X;\n' % d for d in sorted(bytes_))
            + "".join('extern "C" void __cdecl sub_%08X(%s);\n' % (t, ", ".join(["int"] * n)) for t, n in decl.items()))
    if m:
        T, fn = m.groups()
        src = head + "\nclass %s;\n\ntemplate <class T0> class ConcreteClassRep\n{\npublic:\n    void %s();\n};\n\ntemplate <> void ConcreteClassRep<%s>::%s()\n{\n%s\n}\n" % (T, fn, T, fn, "\n".join(body))
        match = qe["match_substr"].split("|")[0].rstrip("@") + "@"
    else:
        note = "// The once-only blocks are how a static local with a constructor reads (a guard bit, then the object's\n// members): written with address names so that every address is checked.\n" if guards else ""
        src = head + "\n" + note + "void __cdecl sub_%s()\n{\n%s\n}\n" % (n8, "\n".join(body))
        match = "sub_" + n8
    S.append((n8, "script field registration", what, match, src))
open(out, "w").write("S=" + repr(S))
