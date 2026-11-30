// verify: python portal/verify.py reports/to_submit/pc_00492EA0.cpp --va 0x00492EA0 --bin pc --match 'sub_00492EA0'
// bin: pc
// va: 0x00492EA0
// what: Script command eval: compiles and runs the script text it is given.
// how: twin
// unit: byte twin of xb 0x00070D60 (sub_00070D60): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00492EA0 (0x00070D60, 25 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_004922D0(int, int, int, int, int);

void __cdecl sub_00492EA0(int a1, int a2, int a3)
{
    sub_004922D0(*(int*)(a3 + 4), 0, 0, 1, -1);
}
