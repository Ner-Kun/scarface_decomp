// verify: python portal/verify.py reports/to_submit/pc_0071DF70.cpp --va 0x0071DF70 --bin pc --match 'sub_0071DF70'
// bin: pc
// va: 0x0071DF70
// unit: byte twin of xb 0x00314510 (sub_00314510): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E2760 (Proto 0x002E2760), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071DF70 (Proto 0x00314510, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004917B0(int, int, int, int, int, int);
};

extern "C" char DAT_007C5954[];
extern "C" Object DAT_0081CB48;
extern "C" char sub_0049A730[];

void __cdecl sub_0071DF70(void)
{
    DAT_0081CB48.sub_004917B0(0, (int)DAT_007C5954, (int)sub_0049A730, 0, 6, 6);
}
