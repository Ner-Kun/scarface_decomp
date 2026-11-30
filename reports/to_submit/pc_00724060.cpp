// verify: python portal/verify.py reports/to_submit/pc_00724060.cpp --va 0x00724060 --bin pc --match 'sub_00724060'
// bin: pc
// va: 0x00724060
// unit: same source as xb 0x0031A040 (sub_0031A040): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0680 (Proto 0x002E0680), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00724060 (Proto 0x0031A040, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007D60CC[];
extern "C" Object DAT_00829270;
extern "C" char sub_005D16E0[];

void __cdecl sub_00724060(void)
{
    DAT_00829270.sub_00491760(0, (int)DAT_007D60CC, (int)sub_005D16E0, 0, 1, 1);
}
