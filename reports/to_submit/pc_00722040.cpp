// verify: python portal/verify.py reports/to_submit/pc_00722040.cpp --va 0x00722040 --bin pc --match 'sub_00722040'
// bin: pc
// va: 0x00722040
// unit: byte twin of xb 0x003184E0 (sub_003184E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0740 (Proto 0x002E0740), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00722040 (Proto 0x003184E0, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007CFC20[];
extern "C" char DAT_007CFC38[];
extern "C" Object DAT_008262D8;
extern "C" char sub_005873C0[];

void __cdecl sub_00722040(void)
{
    DAT_008262D8.sub_00491760((int)DAT_007CFC38, (int)DAT_007CFC20, (int)sub_005873C0, 0, 3, 3);
}
