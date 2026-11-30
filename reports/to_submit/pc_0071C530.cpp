// verify: python portal/verify.py reports/to_submit/pc_0071C530.cpp --va 0x0071C530 --bin pc --match 'sub_0071C530'
// bin: pc
// va: 0x0071C530
// unit: same source as xb 0x00312ED0 (sub_00312ED0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E06E0 (Proto 0x002E06E0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071C530 (Proto 0x00312ED0, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004917B0(int, int, int, int, int, int);
};

extern "C" char DAT_007BF44C[];
extern "C" Object DAT_0080FAB4;
extern "C" char sub_00652590[];

void __cdecl sub_0071C530(void)
{
    DAT_0080FAB4.sub_004917B0(0, (int)DAT_007BF44C, (int)sub_00652590, 0, 1, 2);
}
