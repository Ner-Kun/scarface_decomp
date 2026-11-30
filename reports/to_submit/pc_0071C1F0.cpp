// verify: python portal/verify.py reports/to_submit/pc_0071C1F0.cpp --va 0x0071C1F0 --bin pc --match 'sub_0071C1F0'
// bin: pc
// va: 0x0071C1F0
// unit: byte twin of xb 0x00312BB0 (sub_00312BB0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0300 (Proto 0x002E0300), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071C1F0 (Proto 0x00312BB0, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007BEE80[];
extern "C" char DAT_007BEE94[];
extern "C" Object DAT_0080F464;
extern "C" char sub_00447440[];

void __cdecl sub_0071C1F0(void)
{
    DAT_0080F464.sub_00491760((int)DAT_007BEE94, (int)DAT_007BEE80, (int)sub_00447440, 0, 2, 2);
}
