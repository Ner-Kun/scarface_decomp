// verify: python portal/verify.py reports/to_submit/pc_0071F5A0.cpp --va 0x0071F5A0 --bin pc --match 'sub_0071F5A0'
// bin: pc
// va: 0x0071F5A0
// unit: same source as xb 0x0031FFC0 (sub_0031FFC0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002DFAB0 (Proto 0x002DFAB0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071F5A0 (Proto 0x0031FFC0, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007C80C4[];
extern "C" Object DAT_00823098;
extern "C" char sub_004F4D40[];

void __cdecl sub_0071F5A0(void)
{
    DAT_00823098.sub_00491760(0, (int)DAT_007C80C4, (int)sub_004F4D40, 0, 2, 2);
}
