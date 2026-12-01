// verify: python portal/verify.py reports/to_submit/pc_00409360.cpp --va 0x00409360 --bin pc --match 'sub_00409360' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00409360
// unit: same source as xb 0x000D6E50 (sub_000D6E50): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_000C53D0 (Proto 0x000C53D0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00409360 (Proto 0x000D6E50, 27 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_007FD218[];

int __cdecl sub_00409360(int a1)
{
    int r_eax;

    r_eax = 0;
L_06:
    if (DAT_007FD218[r_eax] != a1) {
        r_eax += 1;
        if (r_eax < 42) goto L_06;
        r_eax = 43;
    }
    return r_eax;
}
