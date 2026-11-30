// verify: python portal/verify.py reports/to_submit/pc_00724590.cpp --va 0x00724590 --bin pc --match 'sub_00724590'
// bin: pc
// va: 0x00724590
// unit: byte twin of xb 0x0031A580 (sub_0031A580): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0300 (Proto 0x002E0300), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00724590 (Proto 0x0031A580, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007D6790[];
extern "C" char DAT_007D67A8[];
extern "C" Object DAT_00829874;
extern "C" char sub_005D33A0[];

void __cdecl sub_00724590(void)
{
    DAT_00829874.sub_00491760((int)DAT_007D67A8, (int)DAT_007D6790, (int)sub_005D33A0, 0, 2, 2);
}
