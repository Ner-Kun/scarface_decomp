// verify: python portal/verify.py reports/to_submit/pc_00722B30.cpp --va 0x00722B30 --bin pc --match 'sub_00722B30'
// bin: pc
// va: 0x00722B30
// unit: byte twin of xb 0x00318F20 (sub_00318F20): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0740 (Proto 0x002E0740), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00722B30 (Proto 0x00318F20, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004916C0(int, int, int, int, int, int);
};

extern "C" char DAT_007D11A4[];
extern "C" char DAT_007D11B8[];
extern "C" Object DAT_00826FE8;
extern "C" char sub_0058A480[];

void __cdecl sub_00722B30(void)
{
    DAT_00826FE8.sub_004916C0((int)DAT_007D11B8, (int)DAT_007D11A4, (int)sub_0058A480, 0, 3, 3);
}
