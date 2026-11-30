// verify: python portal/verify.py reports/to_submit/pc_005EE510.cpp --va 0x005EE510 --bin pc --match 'sub_005EE510'
// bin: pc
// va: 0x005EE510
// unit: byte twin of xb 0x001D5620 (sub_001D5620): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0019D9B0 (Proto 0x0019D9B0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_005EE510 (Proto 0x001D5620, 8 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0082B430;

void __cdecl sub_005EE510(void)
{
    DAT_0082B430 += 6;
}
