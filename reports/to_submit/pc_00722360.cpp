// verify: python portal/verify.py reports/to_submit/pc_00722360.cpp --va 0x00722360 --bin pc --match 'sub_00722360'
// bin: pc
// va: 0x00722360
// unit: byte twin of xb 0x00318800 (sub_00318800): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0840 (Proto 0x002E0840), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00722360 (Proto 0x00318800, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004916C0(int, int, int, int, int, int);
};

extern "C" char DAT_007CFFB0[];
extern "C" char DAT_007CFFC0[];
extern "C" Object DAT_00826724;
extern "C" char sub_00587610[];

void __cdecl sub_00722360(void)
{
    DAT_00826724.sub_004916C0((int)DAT_007CFFC0, (int)DAT_007CFFB0, (int)sub_00587610, 0, 3, 4);
}
