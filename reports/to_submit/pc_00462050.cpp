// verify: python portal/verify.py reports/to_submit/pc_00462050.cpp --va 0x00462050 --bin pc --match 'sub_00462050'
// bin: pc
// va: 0x00462050
// unit: byte twin of xb 0x00048370 (sub_00048370): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_0001E670 (0x0001E670), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00462050 (0x00048370, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" bool DAT_008110B0;

bool __cdecl sub_00462050(void)
{
    return DAT_008110B0;
}
