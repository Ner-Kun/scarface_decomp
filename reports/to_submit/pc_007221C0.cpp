// verify: python portal/verify.py reports/to_submit/pc_007221C0.cpp --va 0x007221C0 --bin pc --match 'sub_007221C0'
// bin: pc
// va: 0x007221C0
// unit: byte twin of xb 0x00318660 (sub_00318660): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0300 (Proto 0x002E0300), which was matched first;
// its addresses and names were swapped for this function's.

// sub_007221C0 (Proto 0x00318660, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004916C0(int, int, int, int, int, int);
};

extern "C" char DAT_007CFDD4[];
extern "C" char DAT_007CFDEC[];
extern "C" Object DAT_008264E8;
extern "C" char sub_005874B0[];

void __cdecl sub_007221C0(void)
{
    DAT_008264E8.sub_004916C0((int)DAT_007CFDEC, (int)DAT_007CFDD4, (int)sub_005874B0, 0, 2, 2);
}
