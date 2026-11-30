// verify: python portal/verify.py reports/to_submit/pc_007236F0.cpp --va 0x007236F0 --bin pc --match 'sub_007236F0'
// bin: pc
// va: 0x007236F0
// unit: same source as xb 0x00319E80 (sub_00319E80): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002DFA50 (Proto 0x002DFA50), which was matched first;
// its addresses and names were swapped for this function's.

// sub_007236F0 (Proto 0x00319E80, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007D4F74[];
extern "C" Object DAT_008281EC;
extern "C" char sub_005C02A0[];

void __cdecl sub_007236F0(void)
{
    DAT_008281EC.sub_00491760(0, (int)DAT_007D4F74, (int)sub_005C02A0, 0, 3, 3);
}
