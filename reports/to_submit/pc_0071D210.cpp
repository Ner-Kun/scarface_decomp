// verify: python portal/verify.py reports/to_submit/pc_0071D210.cpp --va 0x0071D210 --bin pc --match 'sub_0071D210'
// bin: pc
// va: 0x0071D210
// unit: same source as xb 0x00315380 (sub_00315380): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0300 (Proto 0x002E0300), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0071D210 (Proto 0x00315380, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007C1B48[];
extern "C" char DAT_007C1B60[];
extern "C" Object DAT_00811EEC;
extern "C" char sub_00487C90[];

void __cdecl sub_0071D210(void)
{
    DAT_00811EEC.sub_00491760((int)DAT_007C1B60, (int)DAT_007C1B48, (int)sub_00487C90, 0, 2, 2);
}
