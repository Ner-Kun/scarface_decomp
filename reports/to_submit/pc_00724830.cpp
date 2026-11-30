// verify: python portal/verify.py reports/to_submit/pc_00724830.cpp --va 0x00724830 --bin pc --match 'sub_00724830'
// bin: pc
// va: 0x00724830
// unit: byte twin of xb 0x0031A800 (sub_0031A800): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E83F0 (Proto 0x002E83F0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00724830 (Proto 0x0031A800, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007D69C8[];
extern "C" char DAT_007D69DC[];
extern "C" Object DAT_00829BE4;
extern "C" char sub_005D36D0[];

void __cdecl sub_00724830(void)
{
    DAT_00829BE4.sub_00491760((int)DAT_007D69DC, (int)DAT_007D69C8, (int)sub_005D36D0, 0, 8, 8);
}
