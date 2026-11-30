// verify: python portal/verify.py reports/to_submit/pc_00726DD0.cpp --va 0x00726DD0 --bin pc --match 'sub_00726DD0'
// bin: pc
// va: 0x00726DD0
// unit: same source as xb 0x0031C9B0 (sub_0031C9B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0740 (Proto 0x002E0740), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00726DD0 (Proto 0x0031C9B0, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007DD2D8[];
extern "C" char DAT_007DD2E8[];
extern "C" Object DAT_0082C360;
extern "C" char sub_00608900[];

void __cdecl sub_00726DD0(void)
{
    DAT_0082C360.sub_00491760((int)DAT_007DD2E8, (int)DAT_007DD2D8, (int)sub_00608900, 0, 3, 3);
}
