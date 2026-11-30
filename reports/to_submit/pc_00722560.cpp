// verify: python portal/verify.py reports/to_submit/pc_00722560.cpp --va 0x00722560 --bin pc --match 'sub_00722560'
// bin: pc
// va: 0x00722560
// unit: byte twin of xb 0x00318A00 (sub_00318A00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0300 (Proto 0x002E0300), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00722560 (Proto 0x00318A00, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004917B0(int, int, int, int, int, int);
};

extern "C" char DAT_007D01D8[];
extern "C" char DAT_007D01E4[];
extern "C" Object DAT_008269E4;
extern "C" char sub_00587910[];

void __cdecl sub_00722560(void)
{
    DAT_008269E4.sub_004917B0((int)DAT_007D01E4, (int)DAT_007D01D8, (int)sub_00587910, 0, 2, 2);
}
