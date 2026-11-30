// verify: python portal/verify.py reports/to_submit/pc_007245B0.cpp --va 0x007245B0 --bin pc --match 'sub_007245B0'
// bin: pc
// va: 0x007245B0
// unit: same source as xb 0x0031A5A0 (sub_0031A5A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0CB0 (Proto 0x002E0CB0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_007245B0 (Proto 0x0031A5A0, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007D67B8[];
extern "C" char DAT_007D67CC[];
extern "C" Object DAT_008298A0;
extern "C" char sub_005D33B0[];

void __cdecl sub_007245B0(void)
{
    DAT_008298A0.sub_00491760((int)DAT_007D67CC, (int)DAT_007D67B8, (int)sub_005D33B0, 0, 2, 3);
}
