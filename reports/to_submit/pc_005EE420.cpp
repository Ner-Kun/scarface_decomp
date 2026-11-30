// verify: python portal/verify.py reports/to_submit/pc_005EE420.cpp --va 0x005EE420 --bin pc --match 'sub_005EE420'
// bin: pc
// va: 0x005EE420
// unit: byte twin of xb 0x001D5600 (sub_001D5600): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0019D990 (Proto 0x0019D990), which was matched first;
// its addresses and names were swapped for this function's.
// sub_005EE420 (Proto 0x001D5600, 11 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0082B420;
extern "C" int __cdecl sub_006DC040(void);

void __cdecl sub_005EE420(void)
{
    DAT_0082B420 = sub_006DC040();
}
