// verify: python portal/verify.py reports/to_submit/pc_00727020.cpp --va 0x00727020 --bin pc --match 'sub_00727020'
// bin: pc
// va: 0x00727020
// unit: same source as xb 0x0031CBB0 (sub_0031CBB0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0740 (Proto 0x002E0740), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00727020 (Proto 0x0031CBB0, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007DD6E0[];
extern "C" char DAT_007DD6E8[];
extern "C" Object DAT_0082C620;
extern "C" char sub_00609240[];

void __cdecl sub_00727020(void)
{
    DAT_0082C620.sub_00491760((int)DAT_007DD6E8, (int)DAT_007DD6E0, (int)sub_00609240, 0, 3, 3);
}
