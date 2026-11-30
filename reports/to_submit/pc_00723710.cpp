// verify: python portal/verify.py reports/to_submit/pc_00723710.cpp --va 0x00723710 --bin pc --match 'sub_00723710'
// bin: pc
// va: 0x00723710
// unit: same source as xb 0x00319EA0 (sub_00319EA0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0680 (Proto 0x002E0680), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00723710 (Proto 0x00319EA0, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004917B0(int, int, int, int, int, int);
};

extern "C" char DAT_007D4F8C[];
extern "C" Object DAT_00828218;
extern "C" char sub_005C02D0[];

void __cdecl sub_00723710(void)
{
    DAT_00828218.sub_004917B0(0, (int)DAT_007D4F8C, (int)sub_005C02D0, 0, 1, 1);
}
