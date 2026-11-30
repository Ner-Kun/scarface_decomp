// verify: python portal/verify.py reports/to_submit/pc_007237D0.cpp --va 0x007237D0 --bin pc --match 'sub_007237D0'
// bin: pc
// va: 0x007237D0
// unit: byte twin of xb 0x00319F60 (sub_00319F60): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002DFAB0 (Proto 0x002DFAB0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_007237D0 (Proto 0x00319F60, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007D5010[];
extern "C" Object DAT_00828320;
extern "C" char sub_005C0390[];

void __cdecl sub_007237D0(void)
{
    DAT_00828320.sub_00491760(0, (int)DAT_007D5010, (int)sub_005C0390, 0, 2, 2);
}
