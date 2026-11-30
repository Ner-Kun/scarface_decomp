// verify: python portal/verify.py reports/to_submit/pc_0071C4B0.cpp --va 0x0071C4B0 --bin pc --match 'sub_0071C4B0'
// bin: pc
// va: 0x0071C4B0
// unit: byte twin of xb 0x00312E50 (sub_00312E50): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E06E0 (Proto 0x002E06E0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071C4B0 (Proto 0x00312E50, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491670(int, int, int, int, int, int);
};

extern "C" char DAT_007BF3EC[];
extern "C" Object DAT_0080FA04;
extern "C" char sub_004918C0[];

void __cdecl sub_0071C4B0(void)
{
    DAT_0080FA04.sub_00491670(0, (int)DAT_007BF3EC, (int)sub_004918C0, 0, 1, 2);
}
