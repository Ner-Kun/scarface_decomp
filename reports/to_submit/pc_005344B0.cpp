// verify: python portal/verify.py reports/to_submit/pc_005344B0.cpp --va 0x005344B0 --bin pc --match 'sub_005344B0'
// bin: pc
// va: 0x005344B0
// unit: byte twin of xb 0x00127400 (sub_00127400): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_00090660 (0x00090660), which was matched first;
// its addresses and names were swapped for this function's.
// sub_005344B0 (0x00127400, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00743D7C[];

void* __cdecl sub_005344B0(void)
{
    return DAT_00743D7C;
}
