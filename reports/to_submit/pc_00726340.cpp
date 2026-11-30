// verify: python portal/verify.py reports/to_submit/pc_00726340.cpp --va 0x00726340 --bin pc --match 'sub_00726340'
// bin: pc
// va: 0x00726340
// unit: same source as xb 0x0031C110 (sub_0031C110): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0300 (Proto 0x002E0300), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00726340 (Proto 0x0031C110, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004916C0(int, int, int, int, int, int);
};

extern "C" char DAT_007DAE20[];
extern "C" char DAT_007DAE30[];
extern "C" Object DAT_0082B77C;
extern "C" char sub_005F06F0[];

void __cdecl sub_00726340(void)
{
    DAT_0082B77C.sub_004916C0((int)DAT_007DAE30, (int)DAT_007DAE20, (int)sub_005F06F0, 0, 2, 2);
}
