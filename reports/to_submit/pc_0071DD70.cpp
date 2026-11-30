// verify: python portal/verify.py reports/to_submit/pc_0071DD70.cpp --va 0x0071DD70 --bin pc --match 'sub_0071DD70'
// bin: pc
// va: 0x0071DD70
// unit: same source as xb 0x00314310 (sub_00314310): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002DFAB0 (Proto 0x002DFAB0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071DD70 (Proto 0x00314310, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491710(int, int, int, int, int, int);
};

extern "C" char DAT_007C57CC[];
extern "C" Object DAT_0081C888;
extern "C" char sub_0049A1C0[];

void __cdecl sub_0071DD70(void)
{
    DAT_0081C888.sub_00491710(0, (int)DAT_007C57CC, (int)sub_0049A1C0, 0, 2, 2);
}
