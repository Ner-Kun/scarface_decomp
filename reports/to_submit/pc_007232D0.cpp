// verify: python portal/verify.py reports/to_submit/pc_007232D0.cpp --va 0x007232D0 --bin pc --match 'sub_007232D0'
// bin: pc
// va: 0x007232D0
// unit: byte twin of xb 0x00319840 (sub_00319840): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0840 (Proto 0x002E0840), which was matched first;
// its addresses and names were swapped for this function's.

// sub_007232D0 (Proto 0x00319840, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007D4BDC[];
extern "C" char DAT_007D4BEC[];
extern "C" Object DAT_00827CF0;
extern "C" char sub_005BF6C0[];

void __cdecl sub_007232D0(void)
{
    DAT_00827CF0.sub_00491760((int)DAT_007D4BEC, (int)DAT_007D4BDC, (int)sub_005BF6C0, 0, 3, 4);
}
