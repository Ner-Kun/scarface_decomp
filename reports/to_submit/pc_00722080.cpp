// verify: python portal/verify.py reports/to_submit/pc_00722080.cpp --va 0x00722080 --bin pc --match 'sub_00722080'
// bin: pc
// va: 0x00722080
// unit: byte twin of xb 0x00318520 (sub_00318520): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0300 (Proto 0x002E0300), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00722080 (Proto 0x00318520, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004917B0(int, int, int, int, int, int);
};

extern "C" char DAT_007CFC6C[];
extern "C" char DAT_007CFC88[];
extern "C" Object DAT_00826330;
extern "C" char sub_005873F0[];

void __cdecl sub_00722080(void)
{
    DAT_00826330.sub_004917B0((int)DAT_007CFC88, (int)DAT_007CFC6C, (int)sub_005873F0, 0, 2, 2);
}
