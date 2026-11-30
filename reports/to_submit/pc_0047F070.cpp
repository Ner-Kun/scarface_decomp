// verify: python portal/verify.py reports/to_submit/pc_0047F070.cpp --va 0x0047F070 --bin pc --match 'sub_0047F070'
// bin: pc
// va: 0x0047F070
// unit: byte twin of xb 0x00063A30 (sub_00063A30): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0047F070 (0x00063A30, 36 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_007FCDC8[];
extern "C" void __cdecl sub_0047E550(int);
extern "C" void __cdecl sub_0047E810(int, int, int);

void __cdecl sub_0047F070(int a1)
{
    sub_0047E810((int)DAT_007FCDC8, 256, a1);
    a1 = (int)DAT_007FCDC8;
    sub_0047E550(a1);
}
