// verify: python portal/verify.py reports/to_submit/pc_0043CB10.cpp --va 0x0043CB10 --bin pc --match 'sub_0043CB10' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0043CB10
// unit: same source as xb 0x000272A0 (sub_000272A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0043CB10 (0x000272A0, 64 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0080C900;
extern "C" int DAT_0080D008;
extern "C" char DAT_0080D014[];
extern "C" char DAT_0080ED0C[];

int __cdecl sub_0043CB10(int a1)
{
    int r_eax, r_ecx;

    if (a1 < 25) {
        r_eax = a1 + (a1 * 8);
        r_eax = *(int*)(((int)&DAT_0080C900) + (r_eax * 8));
        return r_eax;
    }
    if (a1 < 128) {
        r_ecx = 0;
        r_eax = (int)DAT_0080D014;
        do {
            if (*(int*)r_eax == a1) goto L_35;
            r_eax += 72;
            r_ecx += 1;
        } while (r_eax < (int)DAT_0080ED0C);
    }
    r_eax = 0;
    return r_eax;
L_35:
    r_ecx = r_ecx + (r_ecx * 8);
    r_eax = *(int*)(((int)&DAT_0080D008) + (r_ecx * 8));
    return r_eax;
}
