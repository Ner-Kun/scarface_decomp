// verify: python portal/verify.py reports/to_submit/pc_00722780.cpp --va 0x00722780 --bin pc --match 'sub_00722780'
// bin: pc
// va: 0x00722780
// unit: same source as xb 0x00318C20 (sub_00318C20): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E07E0 (Proto 0x002E07E0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00722780 (Proto 0x00318C20, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007D043C[];
extern "C" char DAT_007D0454[];
extern "C" Object DAT_00826CD0;
extern "C" char sub_00588500[];

void __cdecl sub_00722780(void)
{
    DAT_00826CD0.sub_00491760((int)DAT_007D0454, (int)DAT_007D043C, (int)sub_00588500, 0, 4, 4);
}
