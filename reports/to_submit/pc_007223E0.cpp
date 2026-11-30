// verify: python portal/verify.py reports/to_submit/pc_007223E0.cpp --va 0x007223E0 --bin pc --match 'sub_007223E0'
// bin: pc
// va: 0x007223E0
// unit: byte twin of xb 0x00318880 (sub_00318880): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0740 (Proto 0x002E0740), which was matched first;
// its addresses and names were swapped for this function's.

// sub_007223E0 (Proto 0x00318880, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004916C0(int, int, int, int, int, int);
};

extern "C" char DAT_007D0034[];
extern "C" char DAT_007D0040[];
extern "C" Object DAT_008267D4;
extern "C" char sub_005876C0[];

void __cdecl sub_007223E0(void)
{
    DAT_008267D4.sub_004916C0((int)DAT_007D0040, (int)DAT_007D0034, (int)sub_005876C0, 0, 3, 3);
}
