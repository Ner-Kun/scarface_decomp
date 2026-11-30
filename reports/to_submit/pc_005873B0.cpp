// verify: python portal/verify.py reports/to_submit/pc_005873B0.cpp --va 0x005873B0 --bin pc --match 'sub_005873B0'
// bin: pc
// va: 0x005873B0
// unit: same source as xb 0x00178190 (sub_00178190): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_005873B0 (0x00178190, 11 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

int __cdecl sub_005873B0(int a1)
{
    return *(int*)(a1 + 408);
}
