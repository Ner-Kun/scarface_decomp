// verify: python portal/verify.py reports/to_submit/pc_0072A590.cpp --va 0x0072A590 --bin pc --match 'sub_0072A590'
// bin: pc
// va: 0x0072A590
// unit: same source as xb 0x003194E0 (sub_003194E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E06E0 (Proto 0x002E06E0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0072A590 (Proto 0x003194E0, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007EB814[];
extern "C" Object DAT_0082FFD4;
extern "C" char sub_006432E0[];

void __cdecl sub_0072A590(void)
{
    DAT_0082FFD4.sub_00491760(0, (int)DAT_007EB814, (int)sub_006432E0, 0, 1, 2);
}
