// verify: python portal/verify.py reports/to_submit/pc_0071C1D0.cpp --va 0x0071C1D0 --bin pc --match 'sub_0071C1D0'
// bin: pc
// va: 0x0071C1D0
// unit: same source as xb 0x00312B90 (sub_00312B90): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0CB0 (Proto 0x002E0CB0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071C1D0 (Proto 0x00312B90, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007BEE60[];
extern "C" char DAT_007BEE70[];
extern "C" Object DAT_0080F438;
extern "C" char sub_00447400[];

void __cdecl sub_0071C1D0(void)
{
    DAT_0080F438.sub_00491760((int)DAT_007BEE70, (int)DAT_007BEE60, (int)sub_00447400, 0, 2, 3);
}
