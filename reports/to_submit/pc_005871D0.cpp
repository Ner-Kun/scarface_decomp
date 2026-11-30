// verify: python portal/verify.py reports/to_submit/pc_005871D0.cpp --va 0x005871D0 --bin pc --match 'sub_005871D0'
// bin: pc
// va: 0x005871D0
// unit: same source as xb 0x00177FF0 (sub_00177FF0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_005871D0 (0x00177FF0, 15 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

int __cdecl sub_005871D0(int a1)
{
    *(int*)(a1 + 400) = 0;
    return a1;
}
