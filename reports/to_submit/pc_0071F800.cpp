// verify: python portal/verify.py reports/to_submit/pc_0071F800.cpp --va 0x0071F800 --bin pc --match 'sub_0071F800'
// bin: pc
// va: 0x0071F800
// unit: same source as xb 0x00320220 (sub_00320220): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0680 (Proto 0x002E0680), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071F800 (Proto 0x00320220, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004917B0(int, int, int, int, int, int);
};

extern "C" char DAT_007C84B4[];
extern "C" Object DAT_008233DC;
extern "C" char sub_004F5A90[];

void __cdecl sub_0071F800(void)
{
    DAT_008233DC.sub_004917B0(0, (int)DAT_007C84B4, (int)sub_004F5A90, 0, 1, 1);
}
