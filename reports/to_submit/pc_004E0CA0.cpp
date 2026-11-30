// verify: python portal/verify.py reports/to_submit/pc_004E0CA0.cpp --va 0x004E0CA0 --bin pc --match 'sub_004E0CA0'
// bin: pc
// va: 0x004E0CA0
// unit: byte twin of xb 0x000BC670 (sub_000BC670): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004E0CA0 (0x000BC670, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_004E0BB0(int, int, int, int);

void __cdecl sub_004E0CA0(int a1, int a2, int a3)
{
    sub_004E0BB0(a1, a2, (a2 - a1) >> 4, a3);
}
