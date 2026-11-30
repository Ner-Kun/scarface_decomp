// verify: python portal/verify.py reports/to_submit/pc_0071B270.cpp --va 0x0071B270 --bin pc --match 'sub_0071B270'
// bin: pc
// va: 0x0071B270
// unit: byte twin of xb 0x00316650 (sub_00316650): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002DFAB0 (Proto 0x002DFAB0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071B270 (Proto 0x00316650, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004916C0(int, int, int, int, int, int);
};

extern "C" char DAT_007BD2D8[];
extern "C" Object DAT_0080A900;
extern "C" char sub_00433B90[];

void __cdecl sub_0071B270(void)
{
    DAT_0080A900.sub_004916C0(0, (int)DAT_007BD2D8, (int)sub_00433B90, 0, 2, 2);
}
