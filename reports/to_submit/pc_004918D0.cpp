// verify: python portal/verify.py reports/to_submit/pc_004918D0.cpp --va 0x004918D0 --bin pc --match 'sub_004918D0'
// bin: pc
// va: 0x004918D0
// unit: byte twin of xb 0x0006F9B0 (sub_0006F9B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004918D0 (0x0006F9B0, 8 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

int __cdecl sub_004918D0(int a1)
{
    return a1 + 3;
}
