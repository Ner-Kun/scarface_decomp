// verify: python portal/verify.py reports/to_submit/pc_00721610.cpp --va 0x00721610 --bin pc --match 'sub_00721610'
// bin: pc
// va: 0x00721610
// unit: byte twin of xb 0x00317AF0 (sub_00317AF0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0740 (Proto 0x002E0740), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00721610 (Proto 0x00317AF0, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007CF0B8[];
extern "C" char DAT_007CF0CC[];
extern "C" Object DAT_00825674;
extern "C" char sub_0056B310[];

void __cdecl sub_00721610(void)
{
    DAT_00825674.sub_00491760((int)DAT_007CF0CC, (int)DAT_007CF0B8, (int)sub_0056B310, 0, 3, 3);
}
