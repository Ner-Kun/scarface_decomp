// verify: python portal/verify.py reports/to_submit/pc_0049B250.cpp --va 0x0049B250 --bin pc --match 'sub_0049B250'
// bin: pc
// va: 0x0049B250
// unit: byte twin of xb 0x00077E60 (sub_00077E60): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_0001E670 (0x0001E670), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0049B250 (0x00077E60, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" bool DAT_0081CBF2;

bool __cdecl sub_0049B250(void)
{
    return DAT_0081CBF2;
}
