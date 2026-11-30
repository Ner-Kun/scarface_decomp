// verify: python portal/verify.py reports/to_submit/pc_0047BA30.cpp --va 0x0047BA30 --bin pc --match 'sub_0047BA30'
// bin: pc
// va: 0x0047BA30
// what: Script command LoadAZoneInCode: loads an outdoor pocket zone (azone), named by the script.
// how: twin
// unit: same source as xb 0x00060840 (sub_00060840): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_00060820 (0x00060820), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0047BA30 (0x00060840, 19 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0047F830(int, int);

void __cdecl sub_0047BA30(int a1, int a2, int a3)
{
    sub_0047F830(*(int*)(a3 + 4), 0);
}
