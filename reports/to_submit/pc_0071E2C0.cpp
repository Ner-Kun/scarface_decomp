// verify: python portal/verify.py reports/to_submit/pc_0071E2C0.cpp --va 0x0071E2C0 --bin pc --match 'sub_0071E2C0'
// bin: pc
// va: 0x0071E2C0
// unit: byte twin of xb 0x00314810 (sub_00314810): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E2C20 (Proto 0x002E2C20), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071E2C0 (Proto 0x00314810, 20 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00437530(int, int, int);
};

extern "C" Object DAT_0081CDC5;
extern "C" char sub_004ACB90[];

void __cdecl sub_0071E2C0(void)
{
    DAT_0081CDC5.sub_00437530(35, (int)sub_004ACB90, 0);
}
