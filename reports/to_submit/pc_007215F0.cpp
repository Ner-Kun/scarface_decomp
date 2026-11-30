// verify: python portal/verify.py reports/to_submit/pc_007215F0.cpp --va 0x007215F0 --bin pc --match 'sub_007215F0'
// bin: pc
// va: 0x007215F0
// unit: byte twin of xb 0x00317AD0 (sub_00317AD0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0740 (Proto 0x002E0740), which was matched first;
// its addresses and names were swapped for this function's.

// sub_007215F0 (Proto 0x00317AD0, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007CF098[];
extern "C" char DAT_007CF0AC[];
extern "C" Object DAT_00825648;
extern "C" char sub_0056B2E0[];

void __cdecl sub_007215F0(void)
{
    DAT_00825648.sub_00491760((int)DAT_007CF0AC, (int)DAT_007CF098, (int)sub_0056B2E0, 0, 3, 3);
}
