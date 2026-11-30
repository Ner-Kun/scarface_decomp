// verify: python portal/verify.py reports/to_submit/pc_00722660.cpp --va 0x00722660 --bin pc --match 'sub_00722660'
// bin: pc
// va: 0x00722660
// unit: same source as xb 0x00318B00 (sub_00318B00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0CB0 (Proto 0x002E0CB0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00722660 (Proto 0x00318B00, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007D02F4[];
extern "C" char DAT_007D0308[];
extern "C" Object DAT_00826B44;
extern "C" char sub_005879E0[];

void __cdecl sub_00722660(void)
{
    DAT_00826B44.sub_00491760((int)DAT_007D0308, (int)DAT_007D02F4, (int)sub_005879E0, 0, 2, 3);
}
