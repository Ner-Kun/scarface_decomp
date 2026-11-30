// verify: python portal/verify.py reports/to_submit/pc_00726C20.cpp --va 0x00726C20 --bin pc --match 'sub_00726C20'
// bin: pc
// va: 0x00726C20
// unit: byte twin of xb 0x0031C810 (sub_0031C810): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E07E0 (Proto 0x002E07E0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00726C20 (Proto 0x0031C810, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007DD164[];
extern "C" char DAT_007DD16C[];
extern "C" Object DAT_0082C124;
extern "C" char sub_00608A90[];

void __cdecl sub_00726C20(void)
{
    DAT_0082C124.sub_00491760((int)DAT_007DD16C, (int)DAT_007DD164, (int)sub_00608A90, 0, 4, 4);
}
