// verify: python portal/verify.py reports/to_submit/pc_007228D0.cpp --va 0x007228D0 --bin pc --match 'sub_007228D0'
// bin: pc
// va: 0x007228D0
// unit: same source as xb 0x00318D20 (sub_00318D20): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0740 (Proto 0x002E0740), which was matched first;
// its addresses and names were swapped for this function's.

// sub_007228D0 (Proto 0x00318D20, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007D0C94[];
extern "C" char DAT_007D0CB0[];
extern "C" Object DAT_00826E44;
extern "C" char sub_005895C0[];

void __cdecl sub_007228D0(void)
{
    DAT_00826E44.sub_00491760((int)DAT_007D0CB0, (int)DAT_007D0C94, (int)sub_005895C0, 0, 3, 3);
}
