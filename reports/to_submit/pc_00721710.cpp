// verify: python portal/verify.py reports/to_submit/pc_00721710.cpp --va 0x00721710 --bin pc --match 'sub_00721710'
// bin: pc
// va: 0x00721710
// unit: byte twin of xb 0x00317BF0 (sub_00317BF0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0740 (Proto 0x002E0740), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00721710 (Proto 0x00317BF0, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007CF1AC[];
extern "C" char DAT_007CF1BC[];
extern "C" Object DAT_008257D4;
extern "C" char sub_0056B5C0[];

void __cdecl sub_00721710(void)
{
    DAT_008257D4.sub_00491760((int)DAT_007CF1BC, (int)DAT_007CF1AC, (int)sub_0056B5C0, 0, 3, 3);
}
