// verify: python portal/verify.py reports/to_submit/pc_0071BF20.cpp --va 0x0071BF20 --bin pc --match 'sub_0071BF20'
// bin: pc
// va: 0x0071BF20
// unit: same source as xb 0x00312970 (sub_00312970): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0300 (Proto 0x002E0300), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071BF20 (Proto 0x00312970, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007BEA94[];
extern "C" char DAT_007BEA9C[];
extern "C" Object DAT_0080F14C;
extern "C" char sub_00446600[];

void __cdecl sub_0071BF20(void)
{
    DAT_0080F14C.sub_00491760((int)DAT_007BEA9C, (int)DAT_007BEA94, (int)sub_00446600, 0, 2, 2);
}
