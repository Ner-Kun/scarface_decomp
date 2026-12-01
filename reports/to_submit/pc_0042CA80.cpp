// verify: python portal/verify.py reports/to_submit/pc_0042CA80.cpp --va 0x0042CA80 --bin pc --match 'sub_0042CA80' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0042CA80
// unit: same source as xb 0x0001E560 (sub_0001E560): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0042CA80 (0x0001E560, 43 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_00806D20[];
extern "C" int __cdecl sub_006DC190(int, int);

int __cdecl sub_0042CA80(int a1)
{
    int r_eax, r_ecx;

    r_eax = a1;
    r_eax = sub_006DC190(a1, 0);
    r_ecx = 0;
L_11:
    if (DAT_00806D20[r_ecx] != r_eax) {
        r_ecx += 1;
        if (r_ecx < 20) goto L_11;
        r_eax = 0;
        return r_eax;
    }
    r_eax = 1;
    r_eax <<= (unsigned char)r_ecx;
    return r_eax;
}
