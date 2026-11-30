// verify: python portal/verify.py reports/to_submit/pc_0071BE70.cpp --va 0x0071BE70 --bin pc --match 'sub_0071BE70'
// bin: pc
// va: 0x0071BE70
// unit: same source as xb 0x003128D0 (sub_003128D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0740 (Proto 0x002E0740), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071BE70 (Proto 0x003128D0, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007BEA10[];
extern "C" char DAT_007BEA20[];
extern "C" Object DAT_0080F070;
extern "C" char sub_00446370[];

void __cdecl sub_0071BE70(void)
{
    DAT_0080F070.sub_00491760((int)DAT_007BEA20, (int)DAT_007BEA10, (int)sub_00446370, 0, 3, 3);
}
