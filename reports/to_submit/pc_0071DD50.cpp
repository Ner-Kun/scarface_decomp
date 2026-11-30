// verify: python portal/verify.py reports/to_submit/pc_0071DD50.cpp --va 0x0071DD50 --bin pc --match 'sub_0071DD50'
// bin: pc
// va: 0x0071DD50
// unit: same source as xb 0x003142F0 (sub_003142F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002DFA50 (Proto 0x002DFA50), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071DD50 (Proto 0x003142F0, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007C57B8[];
extern "C" Object DAT_0081C85C;
extern "C" char sub_0049A160[];

void __cdecl sub_0071DD50(void)
{
    DAT_0081C85C.sub_00491760(0, (int)DAT_007C57B8, (int)sub_0049A160, 0, 3, 3);
}
