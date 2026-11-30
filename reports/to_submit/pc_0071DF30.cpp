// verify: python portal/verify.py reports/to_submit/pc_0071DF30.cpp --va 0x0071DF30 --bin pc --match 'sub_0071DF30'
// bin: pc
// va: 0x0071DF30
// unit: same source as xb 0x003144D0 (sub_003144D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002DFAB0 (Proto 0x002DFAB0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071DF30 (Proto 0x003144D0, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007C5928[];
extern "C" Object DAT_0081CAF0;
extern "C" char sub_0049A470[];

void __cdecl sub_0071DF30(void)
{
    DAT_0081CAF0.sub_00491760(0, (int)DAT_007C5928, (int)sub_0049A470, 0, 2, 2);
}
