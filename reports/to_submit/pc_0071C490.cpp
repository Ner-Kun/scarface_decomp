// verify: python portal/verify.py reports/to_submit/pc_0071C490.cpp --va 0x0071C490 --bin pc --match 'sub_0071C490'
// bin: pc
// va: 0x0071C490
// unit: byte twin of xb 0x00312E30 (sub_00312E30): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0680 (Proto 0x002E0680), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071C490 (Proto 0x00312E30, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007BF3D4[];
extern "C" Object DAT_0080F9D8;
extern "C" char sub_005E1BB0[];

void __cdecl sub_0071C490(void)
{
    DAT_0080F9D8.sub_00491760(0, (int)DAT_007BF3D4, (int)sub_005E1BB0, 0, 1, 1);
}
