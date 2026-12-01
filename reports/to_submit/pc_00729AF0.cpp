// verify: python portal/verify.py reports/to_submit/pc_00729AF0.cpp --va 0x00729AF0 --bin pc --match 'sub_00729AF0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00729AF0
// what: Start-up code (a static initializer): runs once before the game starts, setting up one of its global objects.
// how: twin
// unit: same source as xb 0x0031EF10 (sub_0031EF10): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_00729AF0 (0x0031EF10, 42 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0082EE84[];

int __cdecl sub_00729AF0(void)
{
    int r_eax, r_edx;

    r_eax = (int)DAT_0082EE84;
    r_edx = 83;
    do {
        *(unsigned short*)(r_eax + -4) = 0;
        *(unsigned short*)(r_eax + -2) = 0;
        *(unsigned short*)r_eax = 0;
        *(unsigned short*)(r_eax + 2) = 0;
        *(unsigned short*)(r_eax + 4) = 0;
        r_eax += 12;
        r_edx -= 1;
    } while (r_edx);
    return r_eax;
}
