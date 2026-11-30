// verify: python portal/verify.py reports/to_submit/pc_00724D60.cpp --va 0x00724D60 --bin pc --match 'sub_00724D60'
// bin: pc
// va: 0x00724D60
// unit: byte twin of xb 0x0031AE40 (sub_0031AE40): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0300 (Proto 0x002E0300), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00724D60 (Proto 0x0031AE40, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007D7A4C[];
extern "C" char DAT_007D7A54[];
extern "C" Object DAT_0082A3B0;
extern "C" char sub_005DE240[];

void __cdecl sub_00724D60(void)
{
    DAT_0082A3B0.sub_00491760((int)DAT_007D7A54, (int)DAT_007D7A4C, (int)sub_005DE240, 0, 2, 2);
}
