// verify: python portal/verify.py reports/to_submit/pc_00721770.cpp --va 0x00721770 --bin pc --match 'sub_00721770'
// bin: pc
// va: 0x00721770
// unit: same source as xb 0x00317C50 (sub_00317C50): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0740 (Proto 0x002E0740), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00721770 (Proto 0x00317C50, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007CF1FC[];
extern "C" char DAT_007CF20C[];
extern "C" Object DAT_00825858;
extern "C" char sub_0056B630[];

void __cdecl sub_00721770(void)
{
    DAT_00825858.sub_00491760((int)DAT_007CF20C, (int)DAT_007CF1FC, (int)sub_0056B630, 0, 3, 3);
}
