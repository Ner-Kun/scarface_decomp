// verify: python portal/verify.py reports/to_submit/pc_00729510.cpp --va 0x00729510 --bin pc --match 'sub_00729510' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00729510
// unit: same source as xb 0x0031E940 (sub_0031E940): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002EB9B0 (Proto 0x002EB9B0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00729510 (Proto 0x0031E940, 31 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0082EE08[];

int __cdecl sub_00729510(void)
{
    int r_eax, r_ecx, r_edx;

    r_edx = 0;
    r_eax = (int)DAT_0082EE08;
    r_ecx = 15;
    r_edx |= -1;
    do {
        *(unsigned short*)r_eax = 0;
        *(int*)(r_eax + 4) = r_edx;
        r_eax += 8;
        r_ecx -= 1;
    } while (r_ecx);
    return r_eax;
}
