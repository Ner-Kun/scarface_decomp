// verify: python portal/verify.py reports/to_submit/pc_00724D20.cpp --va 0x00724D20 --bin pc --match 'sub_00724D20'
// bin: pc
// va: 0x00724D20
// unit: byte twin of xb 0x0031AE00 (sub_0031AE00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0300 (Proto 0x002E0300), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00724D20 (Proto 0x0031AE00, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007D7A1C[];
extern "C" char DAT_007D7A2C[];
extern "C" Object DAT_0082A358;
extern "C" char sub_005DE220[];

void __cdecl sub_00724D20(void)
{
    DAT_0082A358.sub_00491760((int)DAT_007D7A2C, (int)DAT_007D7A1C, (int)sub_005DE220, 0, 2, 2);
}
