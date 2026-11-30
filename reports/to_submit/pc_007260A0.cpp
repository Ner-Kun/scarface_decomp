// verify: python portal/verify.py reports/to_submit/pc_007260A0.cpp --va 0x007260A0 --bin pc --match 'sub_007260A0'
// bin: pc
// va: 0x007260A0
// unit: byte twin of xb 0x0031BEF0 (sub_0031BEF0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0600 (Proto 0x002E0600), which was matched first;
// its addresses and names were swapped for this function's.

// sub_007260A0 (Proto 0x0031BEF0, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007DAA34[];
extern "C" Object DAT_0082B4B0;
extern "C" char sub_005EFB20[];

void __cdecl sub_007260A0(void)
{
    DAT_0082B4B0.sub_00491760(0, (int)DAT_007DAA34, (int)sub_005EFB20, 0, 5, 5);
}
