// verify: python portal/verify.py reports/to_submit/pc_00720F40.cpp --va 0x00720F40 --bin pc --match 'sub_00720F40'
// bin: pc
// va: 0x00720F40
// unit: same source as xb 0x00317500 (sub_00317500): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002DFA50 (Proto 0x002DFA50), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00720F40 (Proto 0x00317500, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004917B0(int, int, int, int, int, int);
};

extern "C" char DAT_007CE1C4[];
extern "C" Object DAT_00824E7C;
extern "C" char sub_005582C0[];

void __cdecl sub_00720F40(void)
{
    DAT_00824E7C.sub_004917B0(0, (int)DAT_007CE1C4, (int)sub_005582C0, 0, 3, 3);
}
