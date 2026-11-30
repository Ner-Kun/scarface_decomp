// verify: python portal/verify.py reports/to_submit/pc_00729B90.cpp --va 0x00729B90 --bin pc --match 'sub_00729B90'
// bin: pc
// va: 0x00729B90
// unit: byte twin of xb 0x0031EFA0 (sub_0031EFA0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002EBFB0 (Proto 0x002EBFB0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00729B90 (Proto 0x0031EFA0, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491670(int, int, int, int, int, int);
};

extern "C" char DAT_007EB084[];
extern "C" char DAT_007EB090[];
extern "C" Object DAT_0082F650;
extern "C" char sub_00641A00[];

void __cdecl sub_00729B90(void)
{
    DAT_0082F650.sub_00491670((int)DAT_007EB090, (int)DAT_007EB084, (int)sub_00641A00, 0, 5, 8);
}
