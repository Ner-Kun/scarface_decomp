// verify: python portal/verify.py reports/to_submit/pc_007216B0.cpp --va 0x007216B0 --bin pc --match 'sub_007216B0'
// bin: pc
// va: 0x007216B0
// unit: same source as xb 0x00317B90 (sub_00317B90): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E07E0 (Proto 0x002E07E0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_007216B0 (Proto 0x00317B90, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007CF154[];
extern "C" char DAT_007CF160[];
extern "C" Object DAT_00825750;
extern "C" char sub_0056B4E0[];

void __cdecl sub_007216B0(void)
{
    DAT_00825750.sub_00491760((int)DAT_007CF160, (int)DAT_007CF154, (int)sub_0056B4E0, 0, 4, 4);
}
