// verify: python portal/verify.py reports/to_submit/pc_0044EDC0.cpp --va 0x0044EDC0 --bin pc --match 'sub_0044EDC0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0044EDC0
// unit: same source as xb 0x00035670 (sub_00035670): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0044EDC0 (0x00035670, 49 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0080FC44[];

int __cdecl sub_0044EDC0(int a1)
{
    int r_ecx, t1;

    r_ecx = 0;
    do {
        t1 = DAT_0080FC44[r_ecx];
        if (DAT_0080FC44[r_ecx]) {
            if (*(int*)(t1 + 8) == a1) goto L_29;
        }
        r_ecx += 1;
    } while (r_ecx < 4);
    return 0;
L_29:
    return DAT_0080FC44[r_ecx];
}
