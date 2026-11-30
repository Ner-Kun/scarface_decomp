// verify: python portal/verify.py reports/to_submit/pc_00725140.cpp --va 0x00725140 --bin pc --match 'sub_00725140'
// bin: pc
// va: 0x00725140
// unit: same source as xb 0x0031B220 (sub_0031B220): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002DFAB0 (Proto 0x002DFAB0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00725140 (Proto 0x0031B220, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004916C0(int, int, int, int, int, int);
};

extern "C" char DAT_007D7C38[];
extern "C" Object DAT_0082A748;
extern "C" char sub_005DF960[];

void __cdecl sub_00725140(void)
{
    DAT_0082A748.sub_004916C0(0, (int)DAT_007D7C38, (int)sub_005DF960, 0, 2, 2);
}
