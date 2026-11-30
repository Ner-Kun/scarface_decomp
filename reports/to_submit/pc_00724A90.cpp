// verify: python portal/verify.py reports/to_submit/pc_00724A90.cpp --va 0x00724A90 --bin pc --match 'sub_00724A90'
// bin: pc
// va: 0x00724A90
// unit: byte twin of xb 0x00319B20 (sub_00319B20): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E07E0 (Proto 0x002E07E0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00724A90 (Proto 0x00319B20, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007D7500[];
extern "C" char DAT_007D7510[];
extern "C" Object DAT_0082A064;
extern "C" char sub_005D9490[];

void __cdecl sub_00724A90(void)
{
    DAT_0082A064.sub_00491760((int)DAT_007D7510, (int)DAT_007D7500, (int)sub_005D9490, 0, 4, 4);
}
