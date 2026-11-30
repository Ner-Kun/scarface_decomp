// verify: python portal/verify.py reports/to_submit/pc_005EC8F0.cpp --va 0x005EC8F0 --bin pc --match 'sub_005EC8F0'
// bin: pc
// va: 0x005EC8F0
// unit: byte twin of xb 0x001D3920 (sub_001D3920): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_001D3900 (0x001D3900), which was matched first;
// its addresses and names were swapped for this function's.
// sub_005EC8F0 (0x001D3920, 26 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00461AE0(int, int, int);

void __stdcall sub_005EC8F0(int a1, int a2, int a3)
{
    sub_00461AE0(a1, a2, a3);
}
