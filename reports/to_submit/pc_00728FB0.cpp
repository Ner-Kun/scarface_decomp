// verify: python portal/verify.py reports/to_submit/pc_00728FB0.cpp --va 0x00728FB0 --bin pc --match 'sub_00728FB0'
// bin: pc
// va: 0x00728FB0
// unit: same source as xb 0x0031E420 (sub_0031E420): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0740 (Proto 0x002E0740), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00728FB0 (Proto 0x0031E420, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007EA2BC[];
extern "C" char DAT_007EA2C8[];
extern "C" Object DAT_0082E934;
extern "C" char sub_00635990[];

void __cdecl sub_00728FB0(void)
{
    DAT_0082E934.sub_00491760((int)DAT_007EA2C8, (int)DAT_007EA2BC, (int)sub_00635990, 0, 3, 3);
}
