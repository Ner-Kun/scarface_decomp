// verify: python portal/verify.py reports/to_submit/pc_00728F10.cpp --va 0x00728F10 --bin pc --match 'sub_00728F10'
// bin: pc
// va: 0x00728F10
// unit: same source as xb 0x0031E380 (sub_0031E380): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0740 (Proto 0x002E0740), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00728F10 (Proto 0x0031E380, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007EA220[];
extern "C" char DAT_007EA230[];
extern "C" Object DAT_0082E858;
extern "C" char sub_006353F0[];

void __cdecl sub_00728F10(void)
{
    DAT_0082E858.sub_00491760((int)DAT_007EA230, (int)DAT_007EA220, (int)sub_006353F0, 0, 3, 3);
}
