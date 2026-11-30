// verify: python portal/verify.py reports/to_submit/pc_0071DF90.cpp --va 0x0071DF90 --bin pc --match 'sub_0071DF90'
// bin: pc
// va: 0x0071DF90
// unit: byte twin of xb 0x00314530 (sub_00314530): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0680 (Proto 0x002E0680), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071DF90 (Proto 0x00314530, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004917B0(int, int, int, int, int, int);
};

extern "C" char DAT_007C596C[];
extern "C" Object DAT_0081CB74;
extern "C" char sub_0049A490[];

void __cdecl sub_0071DF90(void)
{
    DAT_0081CB74.sub_004917B0(0, (int)DAT_007C596C, (int)sub_0049A490, 0, 1, 1);
}
