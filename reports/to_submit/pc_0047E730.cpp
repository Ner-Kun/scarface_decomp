// verify: python portal/verify.py reports/to_submit/pc_0047E730.cpp --va 0x0047E730 --bin pc --match 'sub_0047E730'
// bin: pc
// va: 0x0047E730
// unit: byte twin of xb 0x000631D0 (sub_000631D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0047E730 (0x000631D0, 22 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0047C900(int);
extern "C" int __cdecl sub_0047CA30(int);

void __cdecl sub_0047E730(int a1)
{
    a1 = sub_0047CA30(a1);
    sub_0047C900(a1);
}
