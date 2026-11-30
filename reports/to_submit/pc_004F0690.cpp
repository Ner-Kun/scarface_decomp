// verify: python portal/verify.py reports/to_submit/pc_004F0690.cpp --va 0x004F0690 --bin pc --match 'sub_004F0690'
// bin: pc
// va: 0x004F0690
// unit: byte twin of xb 0x0022C1B0 (sub_0022C1B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_0001E670 (0x0001E670), which was matched first;
// its addresses and names were swapped for this function's.
// sub_004F0690 (0x0022C1B0, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" bool DAT_00822BE4;

bool __cdecl sub_004F0690(void)
{
    return DAT_00822BE4;
}
