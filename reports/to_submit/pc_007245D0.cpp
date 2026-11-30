// verify: python portal/verify.py reports/to_submit/pc_007245D0.cpp --va 0x007245D0 --bin pc --match 'sub_007245D0'
// bin: pc
// va: 0x007245D0
// unit: byte twin of xb 0x0031A5C0 (sub_0031A5C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E0740 (Proto 0x002E0740), which was matched first;
// its addresses and names were swapped for this function's.

// sub_007245D0 (Proto 0x0031A5C0, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004917B0(int, int, int, int, int, int);
};

extern "C" char DAT_007D67DC[];
extern "C" char DAT_007D67EC[];
extern "C" Object DAT_008298CC;
extern "C" char sub_005D33E0[];

void __cdecl sub_007245D0(void)
{
    DAT_008298CC.sub_004917B0((int)DAT_007D67EC, (int)DAT_007D67DC, (int)sub_005D33E0, 0, 3, 3);
}
