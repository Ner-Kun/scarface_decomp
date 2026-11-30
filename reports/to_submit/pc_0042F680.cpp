// verify: python portal/verify.py reports/to_submit/pc_0042F680.cpp --va 0x0042F680 --bin pc --match 'sub_0042F680'
// bin: pc
// va: 0x0042F680
// unit: same source as xb 0x00020A00 (sub_00020A00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0042F680 (0x00020A00, 8 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

bool __cdecl sub_0042F680(int a1)
{
    return *(bool*)(a1 + 42);
}
