// verify: python portal/verify.py reports/to_submit/pc_0047B9C0.cpp --va 0x0047B9C0 --bin pc --match 'sub_0047B9C0'
// bin: pc
// va: 0x0047B9C0
// unit: byte twin of xb 0x000607D0 (sub_000607D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_00024AA0 (0x00024AA0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0047B9C0 (0x000607D0, 15 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0047FB90(int);

void __cdecl sub_0047B9C0(int a1, int a2, int a3)
{
    sub_0047FB90(*(int*)(a3 + 4));
}
