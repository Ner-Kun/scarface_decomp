// verify: python portal/verify.py reports/to_submit/pc_0071B980.cpp --va 0x0071B980 --bin pc --match 'sub_0071B980'
// bin: pc
// va: 0x0071B980
// unit: same source as xb 0x003125C0 (sub_003125C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002DFA50 (Proto 0x002DFA50), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071B980 (Proto 0x003125C0, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004916C0(int, int, int, int, int, int);
};

extern "C" char DAT_007BDD54[];
extern "C" Object DAT_0080C5C0;
extern "C" char sub_00439C70[];

void __cdecl sub_0071B980(void)
{
    DAT_0080C5C0.sub_004916C0(0, (int)DAT_007BDD54, (int)sub_00439C70, 0, 3, 3);
}
