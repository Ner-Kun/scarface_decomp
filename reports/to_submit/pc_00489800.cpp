// verify: python portal/verify.py reports/to_submit/pc_00489800.cpp --va 0x00489800 --bin pc --match 'sub_00489800'
// bin: pc
// va: 0x00489800
// unit: byte twin of xb 0x000683C0 (sub_000683C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00489800 (0x000683C0, 25 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_00812628;
extern "C" int __cdecl sub_004C0630(int, int, int, int);

void __cdecl sub_00489800(int a1)
{
    DAT_00812628 = sub_004C0630(9, a1, 0, 0);
}
