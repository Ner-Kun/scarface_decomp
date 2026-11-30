// verify: python portal/verify.py reports/to_submit/pc_007243C0.cpp --va 0x007243C0 --bin pc --match 'sub_007243C0'
// bin: pc
// va: 0x007243C0
// unit: byte twin of xb 0x0031A360 (sub_0031A360): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0680 (Proto 0x002E0680), which was matched first;
// its addresses and names were swapped for this function's.

// sub_007243C0 (Proto 0x0031A360, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004917B0(int, int, int, int, int, int);
};

extern "C" char DAT_007D6570[];
extern "C" Object DAT_00829690;
extern "C" char sub_005D2B10[];

void __cdecl sub_007243C0(void)
{
    DAT_00829690.sub_004917B0(0, (int)DAT_007D6570, (int)sub_005D2B10, 0, 1, 1);
}
