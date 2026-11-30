// verify: python portal/verify.py reports/to_submit/pc_00721FE0.cpp --va 0x00721FE0 --bin pc --match 'sub_00721FE0'
// bin: pc
// va: 0x00721FE0
// unit: byte twin of xb 0x00318480 (sub_00318480): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0300 (Proto 0x002E0300), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00721FE0 (Proto 0x00318480, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004916C0(int, int, int, int, int, int);
};

extern "C" char DAT_007CFBB4[];
extern "C" char DAT_007CFBC4[];
extern "C" Object DAT_00826254;
extern "C" char sub_00587390[];

void __cdecl sub_00721FE0(void)
{
    DAT_00826254.sub_004916C0((int)DAT_007CFBC4, (int)DAT_007CFBB4, (int)sub_00587390, 0, 2, 2);
}
