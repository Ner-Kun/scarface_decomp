// verify: python portal/verify.py reports/to_submit/pc_00722020.cpp --va 0x00722020 --bin pc --match 'sub_00722020'
// bin: pc
// va: 0x00722020
// unit: same source as xb 0x003184C0 (sub_003184C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0300 (Proto 0x002E0300), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00722020 (Proto 0x003184C0, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004916C0(int, int, int, int, int, int);
};

extern "C" char DAT_007CFBF8[];
extern "C" char DAT_007CFC10[];
extern "C" Object DAT_008262AC;
extern "C" char sub_005873B0[];

void __cdecl sub_00722020(void)
{
    DAT_008262AC.sub_004916C0((int)DAT_007CFC10, (int)DAT_007CFBF8, (int)sub_005873B0, 0, 2, 2);
}
