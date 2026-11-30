// verify: python portal/verify.py reports/to_submit/pc_00724BD0.cpp --va 0x00724BD0 --bin pc --match 'sub_00724BD0'
// bin: pc
// va: 0x00724BD0
// unit: byte twin of xb 0x0031A9A0 (sub_0031A9A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002DFAB0 (Proto 0x002DFAB0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00724BD0 (Proto 0x0031A9A0, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007D7634[];
extern "C" Object DAT_0082A1F0;
extern "C" char sub_005D9810[];

void __cdecl sub_00724BD0(void)
{
    DAT_0082A1F0.sub_00491760(0, (int)DAT_007D7634, (int)sub_005D9810, 0, 2, 2);
}
