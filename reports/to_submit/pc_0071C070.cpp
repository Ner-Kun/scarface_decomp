// verify: python portal/verify.py reports/to_submit/pc_0071C070.cpp --va 0x0071C070 --bin pc --match 'sub_0071C070'
// bin: pc
// va: 0x0071C070
// unit: byte twin of xb 0x00312A90 (sub_00312A90): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0740 (Proto 0x002E0740), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071C070 (Proto 0x00312A90, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007BECDC[];
extern "C" char DAT_007BECE8[];
extern "C" Object DAT_0080F2D8;
extern "C" char sub_00446E90[];

void __cdecl sub_0071C070(void)
{
    DAT_0080F2D8.sub_00491760((int)DAT_007BECE8, (int)DAT_007BECDC, (int)sub_00446E90, 0, 3, 3);
}
