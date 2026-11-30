// verify: python portal/verify.py reports/to_submit/pc_00722640.cpp --va 0x00722640 --bin pc --match 'sub_00722640'
// bin: pc
// va: 0x00722640
// unit: same source as xb 0x00318AE0 (sub_00318AE0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0740 (Proto 0x002E0740), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00722640 (Proto 0x00318AE0, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007D02CC[];
extern "C" char DAT_007D02E4[];
extern "C" Object DAT_00826B18;
extern "C" char sub_005E1BB0[];

void __cdecl sub_00722640(void)
{
    DAT_00826B18.sub_00491760((int)DAT_007D02E4, (int)DAT_007D02CC, (int)sub_005E1BB0, 0, 3, 3);
}
