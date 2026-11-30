// verify: python portal/verify.py reports/to_submit/pc_0071C630.cpp --va 0x0071C630 --bin pc --match 'sub_0071C630'
// bin: pc
// va: 0x0071C630
// unit: byte twin of xb 0x00312FD0 (sub_00312FD0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0680 (Proto 0x002E0680), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071C630 (Proto 0x00312FD0, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491670(int, int, int, int, int, int);
};

extern "C" char DAT_007BF504[];
extern "C" Object DAT_0080FC14;
extern "C" char sub_004918C0[];

void __cdecl sub_0071C630(void)
{
    DAT_0080FC14.sub_00491670(0, (int)DAT_007BF504, (int)sub_004918C0, 0, 1, 1);
}
