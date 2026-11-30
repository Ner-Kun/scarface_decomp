// verify: python portal/verify.py reports/to_submit/pc_007215B0.cpp --va 0x007215B0 --bin pc --match 'sub_007215B0'
// bin: pc
// va: 0x007215B0
// unit: byte twin of xb 0x00317A90 (sub_00317A90): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0300 (Proto 0x002E0300), which was matched first;
// its addresses and names were swapped for this function's.

// sub_007215B0 (Proto 0x00317A90, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007CF070[];
extern "C" char DAT_007CF078[];
extern "C" Object DAT_008255F0;
extern "C" char sub_0056B2C0[];

void __cdecl sub_007215B0(void)
{
    DAT_008255F0.sub_00491760((int)DAT_007CF078, (int)DAT_007CF070, (int)sub_0056B2C0, 0, 2, 2);
}
