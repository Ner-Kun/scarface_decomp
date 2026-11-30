// verify: python portal/verify.py reports/to_submit/pc_00725740.cpp --va 0x00725740 --bin pc --match 'sub_00725740'
// bin: pc
// va: 0x00725740
// unit: same source as xb 0x0031B670 (sub_0031B670): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0740 (Proto 0x002E0740), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00725740 (Proto 0x0031B670, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007D9A88[];
extern "C" char DAT_007D9A9C[];
extern "C" Object DAT_0082AD20;
extern "C" char sub_005E7CF0[];

void __cdecl sub_00725740(void)
{
    DAT_0082AD20.sub_00491760((int)DAT_007D9A9C, (int)DAT_007D9A88, (int)sub_005E7CF0, 0, 3, 3);
}
