// verify: python portal/verify.py reports/to_submit/pc_0044ED80.cpp --va 0x0044ED80 --bin pc --match 'sub_0044ED80' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0044ED80
// unit: same source as xb 0x00035490 (sub_00035490): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0044ED80 (0x00035490, 51 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0080FC44[];
extern "C" char DAT_0080FC54[];

bool __cdecl sub_0044ED80(int a1)
{
    int r_ecx, t1;

    if (!a1) {
        return false;
    }
    r_ecx = (int)DAT_0080FC44;
L_10:
    t1 = *(int*)r_ecx;
    if (*(int*)r_ecx) {
        if (t1 != a1) goto L_22;
        if (*(int*)(t1 + 8) == *(int*)(a1 + 8)) goto L_30;
    }
L_22:
    r_ecx += 4;
    if (r_ecx < (int)DAT_0080FC54) goto L_10;
    return false;
L_30:
    return true;
}
