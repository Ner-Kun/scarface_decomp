// verify: python portal/verify.py reports/to_submit/pc_0071DCB0.cpp --va 0x0071DCB0 --bin pc --match 'sub_0071DCB0'
// bin: pc
// va: 0x0071DCB0
// unit: byte twin of xb 0x00314250 (sub_00314250): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E1630 (Proto 0x002E1630), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071DCB0 (Proto 0x00314250, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007C5738[];
extern "C" Object DAT_0081C780;
extern "C" char sub_0049A4A0[];

void __cdecl sub_0071DCB0(void)
{
    DAT_0081C780.sub_00491760(0, (int)DAT_007C5738, (int)sub_0049A4A0, 0, 2, 5);
}
