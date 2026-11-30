// verify: python portal/verify.py reports/to_submit/pc_00723560.cpp --va 0x00723560 --bin pc --match 'sub_00723560'
// bin: pc
// va: 0x00723560
// unit: same source as xb 0x00319C40 (sub_00319C40): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0300 (Proto 0x002E0300), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00723560 (Proto 0x00319C40, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004917B0(int, int, int, int, int, int);
};

extern "C" char DAT_007D4E3C[];
extern "C" char DAT_007D4E48[];
extern "C" Object DAT_00827FDC;
extern "C" char sub_005BFEA0[];

void __cdecl sub_00723560(void)
{
    DAT_00827FDC.sub_004917B0((int)DAT_007D4E48, (int)DAT_007D4E3C, (int)sub_005BFEA0, 0, 2, 2);
}
