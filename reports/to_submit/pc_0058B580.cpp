// verify: python portal/verify.py reports/to_submit/pc_0058B580.cpp --va 0x0058B580 --bin pc --match 'sub_0058B580'
// bin: pc
// va: 0x0058B580
// unit: byte twin of xb 0x0017B530 (sub_0017B530): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_00087120 (0x00087120), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0058B580 (0x0017B530, 11 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_008272B0;

void __cdecl sub_0058B580(void)
{
    DAT_008272B0 = 0;
}
