// verify: python portal/verify.py reports/to_submit/pc_0047E760.cpp --va 0x0047E760 --bin pc --match 'sub_0047E760'
// bin: pc
// va: 0x0047E760
// unit: byte twin of xb 0x00063200 (sub_00063200): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_000631D0 (0x000631D0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0047E760 (0x00063200, 22 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0047CA30(int);
extern "C" int __cdecl sub_0042BF10(int);

void __cdecl sub_0047E760(int a1)
{
    a1 = sub_0042BF10(a1);
    sub_0047CA30(a1);
}
