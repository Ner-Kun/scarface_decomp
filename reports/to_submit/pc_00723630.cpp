// verify: python portal/verify.py reports/to_submit/pc_00723630.cpp --va 0x00723630 --bin pc --match 'sub_00723630'
// bin: pc
// va: 0x00723630
// unit: byte twin of xb 0x00319DC0 (sub_00319DC0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0680 (Proto 0x002E0680), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00723630 (Proto 0x00319DC0, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007D4F14[];
extern "C" Object DAT_008280E4;
extern "C" char sub_005C0130[];

void __cdecl sub_00723630(void)
{
    DAT_008280E4.sub_00491760(0, (int)DAT_007D4F14, (int)sub_005C0130, 0, 1, 1);
}
