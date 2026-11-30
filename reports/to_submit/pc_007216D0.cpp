// verify: python portal/verify.py reports/to_submit/pc_007216D0.cpp --va 0x007216D0 --bin pc --match 'sub_007216D0'
// bin: pc
// va: 0x007216D0
// unit: same source as xb 0x00317BB0 (sub_00317BB0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0740 (Proto 0x002E0740), which was matched first;
// its addresses and names were swapped for this function's.

// sub_007216D0 (Proto 0x00317BB0, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007CF16C[];
extern "C" char DAT_007CF180[];
extern "C" Object DAT_0082577C;
extern "C" char sub_0056B520[];

void __cdecl sub_007216D0(void)
{
    DAT_0082577C.sub_00491760((int)DAT_007CF180, (int)DAT_007CF16C, (int)sub_0056B520, 0, 3, 3);
}
