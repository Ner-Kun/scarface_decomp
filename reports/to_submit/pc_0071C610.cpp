// verify: python portal/verify.py reports/to_submit/pc_0071C610.cpp --va 0x0071C610 --bin pc --match 'sub_0071C610'
// bin: pc
// va: 0x0071C610
// unit: byte twin of xb 0x00312FB0 (sub_00312FB0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0680 (Proto 0x002E0680), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071C610 (Proto 0x00312FB0, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491670(int, int, int, int, int, int);
};

extern "C" char DAT_007BF4EC[];
extern "C" Object DAT_0080FBE8;
extern "C" char sub_004918C0[];

void __cdecl sub_0071C610(void)
{
    DAT_0080FBE8.sub_00491670(0, (int)DAT_007BF4EC, (int)sub_004918C0, 0, 1, 1);
}
