// verify: python portal/verify.py reports/to_submit/pc_00728D30.cpp --va 0x00728D30 --bin pc --match 'sub_00728D30'
// bin: pc
// va: 0x00728D30
// unit: same source as xb 0x0031E1A0 (sub_0031E1A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0740 (Proto 0x002E0740), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00728D30 (Proto 0x0031E1A0, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004916C0(int, int, int, int, int, int);
};

extern "C" char DAT_007EA034[];
extern "C" char DAT_007EA048[];
extern "C" Object DAT_0082E5C4;
extern "C" char sub_00635710[];

void __cdecl sub_00728D30(void)
{
    DAT_0082E5C4.sub_004916C0((int)DAT_007EA048, (int)DAT_007EA034, (int)sub_00635710, 0, 3, 3);
}
