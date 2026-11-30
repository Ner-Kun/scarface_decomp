// verify: python portal/verify.py reports/to_submit/pc_0071CBD0.cpp --va 0x0071CBD0 --bin pc --match 'sub_0071CBD0'
// bin: pc
// va: 0x0071CBD0
// unit: byte twin of xb 0x00313340 (sub_00313340): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E2760 (Proto 0x002E2760), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071CBD0 (Proto 0x00313340, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007C0500[];
extern "C" Object DAT_00811294;
extern "C" char sub_00469840[];

void __cdecl sub_0071CBD0(void)
{
    DAT_00811294.sub_00491760(0, (int)DAT_007C0500, (int)sub_00469840, 0, 6, 6);
}
