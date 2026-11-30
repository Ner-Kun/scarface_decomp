// verify: python portal/verify.py reports/to_submit/pc_00635420.cpp --va 0x00635420 --bin pc --match 'sub_00635420'
// bin: pc
// va: 0x00635420
// unit: same source as xb 0x00216060 (sub_00216060): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_00635420 (0x00216060, 11 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

int __cdecl sub_00635420(int a1)
{
    return *(int*)(a1 + 200);
}
