// verify: python portal/verify.py reports/to_submit/pc_00725360.cpp --va 0x00725360 --bin pc --match 'sub_00725360'
// bin: pc
// va: 0x00725360
// unit: byte twin of xb 0x0031B3E0 (sub_0031B3E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0740 (Proto 0x002E0740), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00725360 (Proto 0x0031B3E0, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00491760(int, int, int, int, int, int);
};

extern "C" char DAT_007D961C[];
extern "C" char DAT_007D9624[];
extern "C" Object DAT_0082A9C0;
extern "C" char sub_005E6310[];

void __cdecl sub_00725360(void)
{
    DAT_0082A9C0.sub_00491760((int)DAT_007D9624, (int)DAT_007D961C, (int)sub_005E6310, 0, 3, 3);
}
