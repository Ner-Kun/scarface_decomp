// verify: python portal/verify.py reports/to_submit/pc_00723A20.cpp --va 0x00723A20 --bin pc --match 'sub_00723A20'
// bin: pc
// va: 0x00723A20
// unit: byte twin of xb 0x0031AAC0 (sub_0031AAC0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0740 (Proto 0x002E0740), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00723A20 (Proto 0x0031AAC0, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007D5228[];
extern "C" char DAT_007D5230[];
extern "C" Object DAT_008285E0;
extern "C" char sub_005C0980[];

void __cdecl sub_00723A20(void)
{
    DAT_008285E0.sub_00491760((int)DAT_007D5230, (int)DAT_007D5228, (int)sub_005C0980, 0, 3, 3);
}
