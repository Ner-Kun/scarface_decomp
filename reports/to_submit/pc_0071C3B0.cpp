// verify: python portal/verify.py reports/to_submit/pc_0071C3B0.cpp --va 0x0071C3B0 --bin pc --match 'sub_0071C3B0'
// bin: pc
// va: 0x0071C3B0
// unit: byte twin of xb 0x00312D50 (sub_00312D50): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0680 (Proto 0x002E0680), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071C3B0 (Proto 0x00312D50, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491670(int, int, int, int, int, int);
};

extern "C" char DAT_007BF334[];
extern "C" Object DAT_0080F8A4;
extern "C" char sub_00448480[];

void __cdecl sub_0071C3B0(void)
{
    DAT_0080F8A4.sub_00491670(0, (int)DAT_007BF334, (int)sub_00448480, 0, 1, 1);
}
