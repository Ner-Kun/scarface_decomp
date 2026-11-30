// verify: python portal/verify.py reports/to_submit/pc_0072A530.cpp --va 0x0072A530 --bin pc --match 'sub_0072A530'
// bin: pc
// va: 0x0072A530
// unit: byte twin of xb 0x00319480 (sub_00319480): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E06E0 (Proto 0x002E06E0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0072A530 (Proto 0x00319480, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007EB7AC[];
extern "C" Object DAT_0082FF50;
extern "C" char sub_00643240[];

void __cdecl sub_0072A530(void)
{
    DAT_0082FF50.sub_00491760(0, (int)DAT_007EB7AC, (int)sub_00643240, 0, 1, 2);
}
