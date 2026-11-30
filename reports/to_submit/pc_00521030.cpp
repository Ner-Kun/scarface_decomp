// verify: python portal/verify.py reports/to_submit/pc_00521030.cpp --va 0x00521030 --bin pc --match 'sub_00521030'
// bin: pc
// va: 0x00521030
// unit: byte twin of xb 0x00117EE0 (sub_00117EE0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00521030 (0x00117EE0, 21 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00520900(int, int, int);

void __cdecl sub_00521030(int a1, int a2)
{
    sub_00520900(a1, a2, 2);
}
