// verify: python portal/verify.py reports/to_submit/pc_00721920.cpp --va 0x00721920 --bin pc --match 'sub_00721920'
// bin: pc
// va: 0x00721920
// unit: byte twin of xb 0x00317DF0 (sub_00317DF0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002DFAB0 (Proto 0x002DFAB0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00721920 (Proto 0x00317DF0, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007CF490[];
extern "C" Object DAT_00825A40;
extern "C" char sub_0056F970[];

void __cdecl sub_00721920(void)
{
    DAT_00825A40.sub_00491760(0, (int)DAT_007CF490, (int)sub_0056F970, 0, 2, 2);
}
