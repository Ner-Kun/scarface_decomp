// verify: python portal/verify.py reports/to_submit/pc_0071C250.cpp --va 0x0071C250 --bin pc --match 'sub_0071C250'
// bin: pc
// va: 0x0071C250
// unit: same source as xb 0x00312C10 (sub_00312C10): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0300 (Proto 0x002E0300), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071C250 (Proto 0x00312C10, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491670(int, int, int, int, int, int);
};

extern "C" char DAT_007BEEDC[];
extern "C" char DAT_007BEEE8[];
extern "C" Object DAT_0080F4E8;
extern "C" char sub_004477E0[];

void __cdecl sub_0071C250(void)
{
    DAT_0080F4E8.sub_00491670((int)DAT_007BEEE8, (int)DAT_007BEEDC, (int)sub_004477E0, 0, 2, 2);
}
