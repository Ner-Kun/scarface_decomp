// verify: python portal/verify.py reports/to_submit/pc_0071EA10.cpp --va 0x0071EA10 --bin pc --match 'sub_0071EA10'
// bin: pc
// va: 0x0071EA10
// unit: same source as xb 0x00314E20 (sub_00314E20): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002DFAB0 (Proto 0x002DFAB0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071EA10 (Proto 0x00314E20, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491710(int, int, int, int, int, int);
};

extern "C" char DAT_007C72C0[];
extern "C" Object DAT_0081D9B0;
extern "C" char sub_004BF7A0[];

void __cdecl sub_0071EA10(void)
{
    DAT_0081D9B0.sub_00491710(0, (int)DAT_007C72C0, (int)sub_004BF7A0, 0, 2, 2);
}
