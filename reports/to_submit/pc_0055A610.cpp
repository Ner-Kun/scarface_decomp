// verify: python portal/verify.py reports/to_submit/pc_0055A610.cpp --va 0x0055A610 --bin pc --match 'sub_0055A610'
// bin: pc
// va: 0x0055A610
// unit: same source as xb 0x0014BA40 (sub_0014BA40): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_0055A610 (0x0014BA40, 13 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

int __cdecl sub_0055A610(int a1)
{
    *(float*)(a1 + 120) = 0.0f;
    return a1;
}
