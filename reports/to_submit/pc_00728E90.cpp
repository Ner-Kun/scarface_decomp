// verify: python portal/verify.py reports/to_submit/pc_00728E90.cpp --va 0x00728E90 --bin pc --match 'sub_00728E90'
// bin: pc
// va: 0x00728E90
// unit: same source as xb 0x0031E300 (sub_0031E300): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0740 (Proto 0x002E0740), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00728E90 (Proto 0x0031E300, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007EA1A8[];
extern "C" char DAT_007EA1B4[];
extern "C" Object DAT_0082E7A8;
extern "C" char sub_00635870[];

void __cdecl sub_00728E90(void)
{
    DAT_0082E7A8.sub_00491760((int)DAT_007EA1B4, (int)DAT_007EA1A8, (int)sub_00635870, 0, 3, 3);
}
