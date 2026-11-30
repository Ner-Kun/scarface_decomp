// verify: python portal/verify.py reports/to_submit/pc_0071DF10.cpp --va 0x0071DF10 --bin pc --match 'sub_0071DF10'
// bin: pc
// va: 0x0071DF10
// unit: byte twin of xb 0x003144B0 (sub_003144B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002DFAB0 (Proto 0x002DFAB0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071DF10 (Proto 0x003144B0, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007C5910[];
extern "C" Object DAT_0081CAC4;
extern "C" char sub_0049A450[];

void __cdecl sub_0071DF10(void)
{
    DAT_0081CAC4.sub_00491760(0, (int)DAT_007C5910, (int)sub_0049A450, 0, 2, 2);
}
