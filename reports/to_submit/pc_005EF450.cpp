// verify: python portal/verify.py reports/to_submit/pc_005EF450.cpp --va 0x005EF450 --bin pc --match 'sub_005EF450'
// bin: pc
// va: 0x005EF450
// unit: byte twin of xb 0x001D6550 (sub_001D6550): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0019E5E0 (Proto 0x0019E5E0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_005EF450 (Proto 0x001D6550, 23 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0082B4A0;
extern "C" int DAT_0082B4A4;
extern "C" int DAT_0082B4A8;
extern "C" int DAT_0082B49C;

int __cdecl sub_005EF450(void)
{
    DAT_0082B49C = 0;
    DAT_0082B4A0 = 0;
    DAT_0082B4A4 = 0;
    DAT_0082B4A8 = 0;
    return 0;
}
