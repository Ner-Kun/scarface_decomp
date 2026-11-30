// verify: python portal/verify.py reports/to_submit/pc_00721E60.cpp --va 0x00721E60 --bin pc --match 'sub_00721E60'
// bin: pc
// va: 0x00721E60
// unit: same source as xb 0x00318300 (sub_00318300): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0300 (Proto 0x002E0300), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00721E60 (Proto 0x00318300, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007CFA0C[];
extern "C" char DAT_007CFA20[];
extern "C" Object DAT_00826044;
extern "C" char sub_005871E0[];

void __cdecl sub_00721E60(void)
{
    DAT_00826044.sub_00491760((int)DAT_007CFA20, (int)DAT_007CFA0C, (int)sub_005871E0, 0, 2, 2);
}
