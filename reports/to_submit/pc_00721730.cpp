// verify: python portal/verify.py reports/to_submit/pc_00721730.cpp --va 0x00721730 --bin pc --match 'sub_00721730'
// bin: pc
// va: 0x00721730
// unit: byte twin of xb 0x00317C10 (sub_00317C10): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0300 (Proto 0x002E0300), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00721730 (Proto 0x00317C10, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007CF1C8[];
extern "C" char DAT_007CF1D8[];
extern "C" Object DAT_00825800;
extern "C" char sub_0056B5F0[];

void __cdecl sub_00721730(void)
{
    DAT_00825800.sub_00491760((int)DAT_007CF1D8, (int)DAT_007CF1C8, (int)sub_0056B5F0, 0, 2, 2);
}
