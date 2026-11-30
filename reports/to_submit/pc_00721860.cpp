// verify: python portal/verify.py reports/to_submit/pc_00721860.cpp --va 0x00721860 --bin pc --match 'sub_00721860'
// bin: pc
// va: 0x00721860
// unit: byte twin of xb 0x00317D30 (sub_00317D30): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0680 (Proto 0x002E0680), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00721860 (Proto 0x00317D30, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004917B0(int, int, int, int, int, int);
};

extern "C" char DAT_007CF2FC[];
extern "C" Object DAT_00825978;
extern "C" char sub_0056DAA0[];

void __cdecl sub_00721860(void)
{
    DAT_00825978.sub_004917B0(0, (int)DAT_007CF2FC, (int)sub_0056DAA0, 0, 1, 1);
}
