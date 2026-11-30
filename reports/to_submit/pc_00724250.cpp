// verify: python portal/verify.py reports/to_submit/pc_00724250.cpp --va 0x00724250 --bin pc --match 'sub_00724250'
// bin: pc
// va: 0x00724250
// unit: byte twin of xb 0x0031A200 (sub_0031A200): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E7930 (Proto 0x002E7930), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00724250 (Proto 0x0031A200, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007D6400[];
extern "C" Object DAT_008294AC;
extern "C" char sub_005D2810[];

void __cdecl sub_00724250(void)
{
    DAT_008294AC.sub_00491760(0, (int)DAT_007D6400, (int)sub_005D2810, 0, 7, 8);
}
