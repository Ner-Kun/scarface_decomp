// verify: python portal/verify.py reports/to_submit/pc_00723DD0.cpp --va 0x00723DD0 --bin pc --match 'sub_00723DD0'
// bin: pc
// va: 0x00723DD0
// unit: byte twin of xb 0x00319AE0 (sub_00319AE0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0740 (Proto 0x002E0740), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00723DD0 (Proto 0x00319AE0, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007D5ED8[];
extern "C" char DAT_007D5EE0[];
extern "C" Object DAT_00828FDC;
extern "C" char sub_005D0EF0[];

void __cdecl sub_00723DD0(void)
{
    DAT_00828FDC.sub_00491760((int)DAT_007D5EE0, (int)DAT_007D5ED8, (int)sub_005D0EF0, 0, 3, 3);
}
