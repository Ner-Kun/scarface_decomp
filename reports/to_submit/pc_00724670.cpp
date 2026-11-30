// verify: python portal/verify.py reports/to_submit/pc_00724670.cpp --va 0x00724670 --bin pc --match 'sub_00724670'
// bin: pc
// va: 0x00724670
// unit: byte twin of xb 0x0031A660 (sub_0031A660): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0740 (Proto 0x002E0740), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00724670 (Proto 0x0031A660, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007D688C[];
extern "C" char DAT_007D689C[];
extern "C" Object DAT_008299A8;
extern "C" char sub_005D3480[];

void __cdecl sub_00724670(void)
{
    DAT_008299A8.sub_00491760((int)DAT_007D689C, (int)DAT_007D688C, (int)sub_005D3480, 0, 3, 3);
}
