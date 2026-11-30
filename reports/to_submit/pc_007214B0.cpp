// verify: python portal/verify.py reports/to_submit/pc_007214B0.cpp --va 0x007214B0 --bin pc --match 'sub_007214B0'
// bin: pc
// va: 0x007214B0
// unit: same source as xb 0x003179B0 (sub_003179B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0740 (Proto 0x002E0740), which was matched first;
// its addresses and names were swapped for this function's.

// sub_007214B0 (Proto 0x003179B0, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004916C0(int, int, int, int, int, int);
};

extern "C" char DAT_007CEA6C[];
extern "C" char DAT_007CEA7C[];
extern "C" Object DAT_008254BC;
extern "C" char sub_0056AFE0[];

void __cdecl sub_007214B0(void)
{
    DAT_008254BC.sub_004916C0((int)DAT_007CEA7C, (int)DAT_007CEA6C, (int)sub_0056AFE0, 0, 3, 3);
}
