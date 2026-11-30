// verify: python portal/verify.py reports/to_submit/pc_0071DD10.cpp --va 0x0071DD10 --bin pc --match 'sub_0071DD10'
// bin: pc
// va: 0x0071DD10
// unit: byte twin of xb 0x003142B0 (sub_003142B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002DFAB0 (Proto 0x002DFAB0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071DD10 (Proto 0x003142B0, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007C5788[];
extern "C" Object DAT_0081C804;
extern "C" char sub_0049A140[];

void __cdecl sub_0071DD10(void)
{
    DAT_0081C804.sub_00491760(0, (int)DAT_007C5788, (int)sub_0049A140, 0, 2, 2);
}
