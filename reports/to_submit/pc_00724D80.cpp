// verify: python portal/verify.py reports/to_submit/pc_00724D80.cpp --va 0x00724D80 --bin pc --match 'sub_00724D80'
// bin: pc
// va: 0x00724D80
// unit: byte twin of xb 0x0031AE60 (sub_0031AE60): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0300 (Proto 0x002E0300), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00724D80 (Proto 0x0031AE60, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007D7A60[];
extern "C" char DAT_007D7A68[];
extern "C" Object DAT_0082A3DC;
extern "C" char sub_005DE250[];

void __cdecl sub_00724D80(void)
{
    DAT_0082A3DC.sub_00491760((int)DAT_007D7A68, (int)DAT_007D7A60, (int)sub_005DE250, 0, 2, 2);
}
