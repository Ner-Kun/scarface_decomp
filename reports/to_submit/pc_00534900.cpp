// verify: python portal/verify.py reports/to_submit/pc_00534900.cpp --va 0x00534900 --bin pc --match 'sub_00534900'
// bin: pc
// va: 0x00534900
// unit: byte twin of xb 0x00127750 (sub_00127750): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_00090660 (0x00090660), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00534900 (0x00127750, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00743EC8[];

void* __cdecl sub_00534900(void)
{
    return DAT_00743EC8;
}
