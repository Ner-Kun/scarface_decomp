// verify: python portal/verify.py reports/to_submit/pc_0046A0E0.cpp --va 0x0046A0E0 --bin pc --match 'sub_0046A0E0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0046A0E0
// unit: same source as xb 0x0004E970 (sub_0004E970): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0046A0E0 (0x0004E970, 46 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_008112C0[];
extern "C" int DAT_00811340;

int __cdecl sub_0046A0E0(int a1)
{
    int r_eax, r_ecx, r_edx;

    r_ecx = DAT_00811340;
    r_eax = 0;
    if (r_ecx > 0) {
        r_edx = a1;
        do {
            if (*(int*)DAT_008112C0[r_eax] == r_edx) goto L_25;
            r_eax += 1;
        } while (r_eax < r_ecx);
    }
    r_eax = 0;
    return r_eax;
L_25:
    r_eax = DAT_008112C0[r_eax];
    return r_eax;
}
