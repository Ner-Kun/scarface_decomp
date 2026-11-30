// verify: python portal/verify.py reports/to_submit/pc_007232B0.cpp --va 0x007232B0 --bin pc --match 'sub_007232B0'
// bin: pc
// va: 0x007232B0
// unit: byte twin of xb 0x00319820 (sub_00319820): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E07E0 (Proto 0x002E07E0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_007232B0 (Proto 0x00319820, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004916C0(int, int, int, int, int, int);
};

extern "C" char DAT_007D4BB4[];
extern "C" char DAT_007D4BD0[];
extern "C" Object DAT_00827CC4;
extern "C" char sub_005BF780[];

void __cdecl sub_007232B0(void)
{
    DAT_00827CC4.sub_004916C0((int)DAT_007D4BD0, (int)DAT_007D4BB4, (int)sub_005BF780, 0, 4, 4);
}
