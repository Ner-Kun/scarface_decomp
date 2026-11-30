// verify: python portal/verify.py reports/to_submit/pc_00724610.cpp --va 0x00724610 --bin pc --match 'sub_00724610'
// bin: pc
// va: 0x00724610
// unit: byte twin of xb 0x0031A600 (sub_0031A600): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0300 (Proto 0x002E0300), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00724610 (Proto 0x0031A600, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007D681C[];
extern "C" char DAT_007D6830[];
extern "C" Object DAT_00829924;
extern "C" char sub_005D3430[];

void __cdecl sub_00724610(void)
{
    DAT_00829924.sub_00491760((int)DAT_007D6830, (int)DAT_007D681C, (int)sub_005D3430, 0, 2, 2);
}
