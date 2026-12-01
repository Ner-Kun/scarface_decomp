// verify: python portal/verify.py reports/to_submit/pc_00439F80.cpp --va 0x00439F80 --bin pc --match 'sub_00439F80'
// bin: pc
// va: 0x00439F80
// unit: same source as xb 0x00024E30 (sub_00024E30): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_00024AA0 (0x00024AA0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00439F80 (0x00024E30, 15 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_004394B0(int);

void __cdecl sub_00439F80(int a1, int a2, int a3)
{
    sub_004394B0(*(int*)(a3 + 4));
}
