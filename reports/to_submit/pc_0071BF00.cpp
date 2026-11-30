// verify: python portal/verify.py reports/to_submit/pc_0071BF00.cpp --va 0x0071BF00 --bin pc --match 'sub_0071BF00'
// bin: pc
// va: 0x0071BF00
// unit: byte twin of xb 0x00312950 (sub_00312950): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0740 (Proto 0x002E0740), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071BF00 (Proto 0x00312950, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004917B0(int, int, int, int, int, int);
};

extern "C" char DAT_007BEA84[];
extern "C" char DAT_007BEA8C[];
extern "C" Object DAT_0080F120;
extern "C" char sub_004465B0[];

void __cdecl sub_0071BF00(void)
{
    DAT_0080F120.sub_004917B0((int)DAT_007BEA8C, (int)DAT_007BEA84, (int)sub_004465B0, 0, 3, 3);
}
