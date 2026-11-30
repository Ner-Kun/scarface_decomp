// verify: python portal/verify.py reports/to_submit/pc_007270F0.cpp --va 0x007270F0 --bin pc --match 'sub_007270F0'
// bin: pc
// va: 0x007270F0
// unit: byte twin of xb 0x0031CC70 (sub_0031CC70): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0300 (Proto 0x002E0300), which was matched first;
// its addresses and names were swapped for this function's.

// sub_007270F0 (Proto 0x0031CC70, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004916C0(int, int, int, int, int, int);
};

extern "C" char DAT_007DD810[];
extern "C" char DAT_007DD824[];
extern "C" Object DAT_0082C72C;
extern "C" char sub_00609480[];

void __cdecl sub_007270F0(void)
{
    DAT_0082C72C.sub_004916C0((int)DAT_007DD824, (int)DAT_007DD810, (int)sub_00609480, 0, 2, 2);
}
