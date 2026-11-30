// verify: python portal/verify.py reports/to_submit/pc_0071D980.cpp --va 0x0071D980 --bin pc --match 'sub_0071D980'
// bin: pc
// va: 0x0071D980
// unit: byte twin of xb 0x00313F60 (sub_00313F60): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E1A10 (Proto 0x002E1A10), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071D980 (Proto 0x00313F60, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491670(int, int, int, int, int, int);
};

extern "C" char DAT_007C247C[];
extern "C" Object DAT_00816BA8;
extern "C" char sub_004939F0[];

void __cdecl sub_0071D980(void)
{
    DAT_00816BA8.sub_00491670(0, (int)DAT_007C247C, (int)sub_004939F0, 0, 3, 4);
}
