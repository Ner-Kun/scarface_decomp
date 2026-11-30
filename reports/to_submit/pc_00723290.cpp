// verify: python portal/verify.py reports/to_submit/pc_00723290.cpp --va 0x00723290 --bin pc --match 'sub_00723290'
// bin: pc
// va: 0x00723290
// unit: byte twin of xb 0x00319800 (sub_00319800): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0300 (Proto 0x002E0300), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00723290 (Proto 0x00319800, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007D4B90[];
extern "C" char DAT_007D4BA8[];
extern "C" Object DAT_00827C98;
extern "C" char sub_005BF6B0[];

void __cdecl sub_00723290(void)
{
    DAT_00827C98.sub_00491760((int)DAT_007D4BA8, (int)DAT_007D4B90, (int)sub_005BF6B0, 0, 2, 2);
}
