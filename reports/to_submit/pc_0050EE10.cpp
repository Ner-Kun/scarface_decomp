// verify: python portal/verify.py reports/to_submit/pc_0050EE10.cpp --va 0x0050EE10 --bin pc --match 'sub_0050EE10'
// bin: pc
// va: 0x0050EE10
// unit: byte twin of xb 0x00106600 (sub_00106600): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_0001E5C0 (0x0001E5C0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0050EE10 (0x00106600, 10 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_008237DC;

int __cdecl sub_0050EE10(int a1)
{
    DAT_008237DC = a1;
    return a1;
}
