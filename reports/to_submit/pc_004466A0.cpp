// verify: python portal/verify.py reports/to_submit/pc_004466A0.cpp --va 0x004466A0 --bin pc --match 'sub_004466A0'
// bin: pc
// va: 0x004466A0
// unit: same source as xb 0x0002D610 (sub_0002D610): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004466A0 (0x0002D610, 9 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

int __cdecl sub_004466A0(int a1)
{
    return *(short*)(a1 + 56);
}
