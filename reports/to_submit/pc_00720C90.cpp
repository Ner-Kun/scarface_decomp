// verify: python portal/verify.py reports/to_submit/pc_00720C90.cpp --va 0x00720C90 --bin pc --match 'sub_00720C90'
// bin: pc
// va: 0x00720C90
// unit: same source as xb 0x003172A0 (sub_003172A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002DFA50 (Proto 0x002DFA50), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00720C90 (Proto 0x003172A0, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007CB4FC[];
extern "C" Object DAT_008247C0;
extern "C" char sub_005281E0[];

void __cdecl sub_00720C90(void)
{
    DAT_008247C0.sub_00491760(0, (int)DAT_007CB4FC, (int)sub_005281E0, 0, 3, 3);
}
