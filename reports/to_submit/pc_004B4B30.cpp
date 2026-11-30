// verify: python portal/verify.py reports/to_submit/pc_004B4B30.cpp --va 0x004B4B30 --bin pc --match 'sub_004B4B30'
// bin: pc
// va: 0x004B4B30
// unit: byte twin of xb 0x000904A0 (sub_000904A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_0001E680 (0x0001E680), which was matched first;
// its addresses and names were swapped for this function's.
// sub_004B4B30 (0x000904A0, 8 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" bool DAT_0081D61C;

void __cdecl sub_004B4B30(void)
{
    DAT_0081D61C = true;
}
