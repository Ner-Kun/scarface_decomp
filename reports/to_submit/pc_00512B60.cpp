// verify: python portal/verify.py reports/to_submit/pc_00512B60.cpp --va 0x00512B60 --bin pc --match 'sub_00512B60' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00512B60
// unit: same source as xb 0x00109ED0 (sub_00109ED0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00512B60 (0x00109ED0, 19 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

bool __cdecl sub_00512B60(int a1)
{
    return *(int*)(a1 + 200) == 2;
}
