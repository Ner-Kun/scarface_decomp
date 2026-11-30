// verify: python portal/verify.py reports/to_submit/pc_00721D60.cpp --va 0x00721D60 --bin pc --match 'sub_00721D60'
// bin: pc
// va: 0x00721D60
// unit: same source as xb 0x00318220 (sub_00318220): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0740 (Proto 0x002E0740), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00721D60 (Proto 0x00318220, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007CF8F8[];
extern "C" char DAT_007CF90C[];
extern "C" Object DAT_00825F38;
extern "C" char sub_00586ED0[];

void __cdecl sub_00721D60(void)
{
    DAT_00825F38.sub_00491760((int)DAT_007CF90C, (int)DAT_007CF8F8, (int)sub_00586ED0, 0, 3, 3);
}
