// verify: python portal/verify.py reports/to_submit/pc_00723A70.cpp --va 0x00723A70 --bin pc --match 'sub_00723A70'
// bin: pc
// va: 0x00723A70
// unit: byte twin of xb 0x0031AB00 (sub_0031AB00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0740 (Proto 0x002E0740), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00723A70 (Proto 0x0031AB00, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007D527C[];
extern "C" char DAT_007D5284[];
extern "C" Object DAT_00828638;
extern "C" char sub_005C0A80[];

void __cdecl sub_00723A70(void)
{
    DAT_00828638.sub_00491760((int)DAT_007D5284, (int)DAT_007D527C, (int)sub_005C0A80, 0, 3, 3);
}
