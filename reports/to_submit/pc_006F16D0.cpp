// verify: python portal/verify.py reports/to_submit/pc_006F16D0.cpp --va 0x006F16D0 --bin pc --match 'sub_006F16D0'
// bin: pc
// va: 0x006F16D0
// unit: byte twin of xb 0x002D3780 (sub_002D3780): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_006F16D0 (0x002D3780, 15 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

int __cdecl sub_006F16D0(int a1, int a2)
{
    *(int*)(*(int*)(a1 + 16) + 12) = a2;
    return a1;
}
