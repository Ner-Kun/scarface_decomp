// verify: python portal/verify.py reports/to_submit/pc_00489FE0.cpp --va 0x00489FE0 --bin pc --match 'sub_00489FE0'
// bin: pc
// va: 0x00489FE0
// unit: same source as xb 0x00068B00 (sub_00068B00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_00024AA0 (0x00024AA0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00489FE0 (0x00068B00, 15 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00489800(int);

void __cdecl sub_00489FE0(int a1, int a2, int a3)
{
    sub_00489800(*(int*)(a3 + 4));
}
