// verify: python portal/verify.py reports/to_submit/pc_0071DE70.cpp --va 0x0071DE70 --bin pc --match 'sub_0071DE70'
// bin: pc
// va: 0x0071DE70
// unit: byte twin of xb 0x00314410 (sub_00314410): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E7850 (Proto 0x002E7850), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071DE70 (Proto 0x00314410, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004917B0(int, int, int, int, int, int);
};

extern "C" char DAT_007C58AC[];
extern "C" Object DAT_0081C9E8;
extern "C" char sub_0049A570[];

void __cdecl sub_0071DE70(void)
{
    DAT_0081C9E8.sub_004917B0(0, (int)DAT_007C58AC, (int)sub_0049A570, 0, 3, 6);
}
