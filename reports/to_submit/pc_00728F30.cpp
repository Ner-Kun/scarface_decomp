// verify: python portal/verify.py reports/to_submit/pc_00728F30.cpp --va 0x00728F30 --bin pc --match 'sub_00728F30'
// bin: pc
// va: 0x00728F30
// unit: same source as xb 0x0031E3A0 (sub_0031E3A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0300 (Proto 0x002E0300), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00728F30 (Proto 0x0031E3A0, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004916C0(int, int, int, int, int, int);
};

extern "C" char DAT_007EA240[];
extern "C" char DAT_007EA250[];
extern "C" Object DAT_0082E884;
extern "C" char sub_00635420[];

void __cdecl sub_00728F30(void)
{
    DAT_0082E884.sub_004916C0((int)DAT_007EA250, (int)DAT_007EA240, (int)sub_00635420, 0, 2, 2);
}
