// verify: python portal/verify.py reports/to_submit/pc_0071E9B0.cpp --va 0x0071E9B0 --bin pc --match 'sub_0071E9B0'
// bin: pc
// va: 0x0071E9B0
// unit: byte twin of xb 0x00314DC0 (sub_00314DC0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002DFAB0 (Proto 0x002DFAB0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071E9B0 (Proto 0x00314DC0, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004916C0(int, int, int, int, int, int);
};

extern "C" char DAT_007C7290[];
extern "C" Object DAT_0081D91C;
extern "C" char sub_004BF650[];

void __cdecl sub_0071E9B0(void)
{
    DAT_0081D91C.sub_004916C0(0, (int)DAT_007C7290, (int)sub_004BF650, 0, 2, 2);
}
