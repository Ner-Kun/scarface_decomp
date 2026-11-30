// verify: python portal/verify.py reports/to_submit/pc_00728F90.cpp --va 0x00728F90 --bin pc --match 'sub_00728F90'
// bin: pc
// va: 0x00728F90
// unit: same source as xb 0x0031E400 (sub_0031E400): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0300 (Proto 0x002E0300), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00728F90 (Proto 0x0031E400, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004917B0(int, int, int, int, int, int);
};

extern "C" char DAT_007EA2A0[];
extern "C" char DAT_007EA2AC[];
extern "C" Object DAT_0082E908;
extern "C" char sub_00635960[];

void __cdecl sub_00728F90(void)
{
    DAT_0082E908.sub_004917B0((int)DAT_007EA2AC, (int)DAT_007EA2A0, (int)sub_00635960, 0, 2, 2);
}
