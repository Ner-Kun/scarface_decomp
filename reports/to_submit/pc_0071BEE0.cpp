// verify: python portal/verify.py reports/to_submit/pc_0071BEE0.cpp --va 0x0071BEE0 --bin pc --match 'sub_0071BEE0'
// bin: pc
// va: 0x0071BEE0
// unit: same source as xb 0x00312930 (sub_00312930): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0740 (Proto 0x002E0740), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071BEE0 (Proto 0x00312930, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004917B0(int, int, int, int, int, int);
};

extern "C" char DAT_007BEA78[];
extern "C" char DAT_007BEA7C[];
extern "C" Object DAT_0080F0F4;
extern "C" char sub_00446580[];

void __cdecl sub_0071BEE0(void)
{
    DAT_0080F0F4.sub_004917B0((int)DAT_007BEA7C, (int)DAT_007BEA78, (int)sub_00446580, 0, 3, 3);
}
