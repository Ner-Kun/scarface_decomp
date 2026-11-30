// verify: python portal/verify.py reports/to_submit/pc_00727110.cpp --va 0x00727110 --bin pc --match 'sub_00727110'
// bin: pc
// va: 0x00727110
// unit: byte twin of xb 0x0031CC90 (sub_0031CC90): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0740 (Proto 0x002E0740), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00727110 (Proto 0x0031CC90, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007DD834[];
extern "C" char DAT_007DD848[];
extern "C" Object DAT_0082C758;
extern "C" char sub_00609490[];

void __cdecl sub_00727110(void)
{
    DAT_0082C758.sub_00491760((int)DAT_007DD848, (int)DAT_007DD834, (int)sub_00609490, 0, 3, 3);
}
