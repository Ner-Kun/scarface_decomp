// verify: python portal/verify.py reports/to_submit/pc_0043CE20.cpp --va 0x0043CE20 --bin pc --match 'sub_0043CE20'
// bin: pc
// va: 0x0043CE20
// unit: byte twin of xb 0x000275B0 (sub_000275B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0043CE20 (0x000275B0, 19 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_006DC390(int, int);

void __cdecl sub_0043CE20(int a1, int a2)
{
    sub_006DC390(a2, a1);
}
