// verify: python portal/verify.py reports/to_submit/pc_00728E50.cpp --va 0x00728E50 --bin pc --match 'sub_00728E50'
// bin: pc
// va: 0x00728E50
// unit: byte twin of xb 0x0031E2C0 (sub_0031E2C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0740 (Proto 0x002E0740), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00728E50 (Proto 0x0031E2C0, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007EA158[];
extern "C" char DAT_007EA164[];
extern "C" Object DAT_0082E750;
extern "C" char sub_00635810[];

void __cdecl sub_00728E50(void)
{
    DAT_0082E750.sub_00491760((int)DAT_007EA164, (int)DAT_007EA158, (int)sub_00635810, 0, 3, 3);
}
