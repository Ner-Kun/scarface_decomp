// verify: python portal/verify.py reports/to_submit/pc_0071DF50.cpp --va 0x0071DF50 --bin pc --match 'sub_0071DF50'
// bin: pc
// va: 0x0071DF50
// unit: byte twin of xb 0x003144F0 (sub_003144F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E9580 (Proto 0x002E9580), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071DF50 (Proto 0x003144F0, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004917B0(int, int, int, int, int, int);
};

extern "C" char DAT_007C593C[];
extern "C" Object DAT_0081CB1C;
extern "C" char sub_0049A650[];

void __cdecl sub_0071DF50(void)
{
    DAT_0081CB1C.sub_004917B0(0, (int)DAT_007C593C, (int)sub_0049A650, 0, 6, 8);
}
