// verify: python portal/verify.py reports/to_submit/pc_00438F20.cpp --va 0x00438F20 --bin pc --match 'sub_00438F20'
// bin: pc
// va: 0x00438F20
// unit: byte twin of xb 0x00023EC0 (sub_00023EC0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00438F20 (0x00023EC0, 16 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00444540(int, int);

void __cdecl sub_00438F20(int a1)
{
    sub_00444540(a1, 0);
}
