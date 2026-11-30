// verify: python portal/verify.py reports/to_submit/pc_00722BB0.cpp --va 0x00722BB0 --bin pc --match 'sub_00722BB0'
// bin: pc
// va: 0x00722BB0
// unit: byte twin of xb 0x00318FA0 (sub_00318FA0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0740 (Proto 0x002E0740), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00722BB0 (Proto 0x00318FA0, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004916C0(int, int, int, int, int, int);
};

extern "C" char DAT_007D122C[];
extern "C" char DAT_007D1240[];
extern "C" Object DAT_00827098;
extern "C" char sub_0058A4F0[];

void __cdecl sub_00722BB0(void)
{
    DAT_00827098.sub_004916C0((int)DAT_007D1240, (int)DAT_007D122C, (int)sub_0058A4F0, 0, 3, 3);
}
