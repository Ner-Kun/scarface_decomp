// verify: python portal/verify.py reports/to_submit/pc_0071F5E0.cpp --va 0x0071F5E0 --bin pc --match 'sub_0071F5E0'
// bin: pc
// va: 0x0071F5E0
// unit: byte twin of xb 0x00320000 (sub_00320000): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0680 (Proto 0x002E0680), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071F5E0 (Proto 0x00320000, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004917B0(int, int, int, int, int, int);
};

extern "C" char DAT_007C80FC[];
extern "C" Object DAT_008230F0;
extern "C" char sub_004F4D70[];

void __cdecl sub_0071F5E0(void)
{
    DAT_008230F0.sub_004917B0(0, (int)DAT_007C80FC, (int)sub_004F4D70, 0, 1, 1);
}
