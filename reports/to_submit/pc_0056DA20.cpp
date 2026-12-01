// verify: python portal/verify.py reports/to_submit/pc_0056DA20.cpp --va 0x0056DA20 --bin pc --match 'sub_0056DA20' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0056DA20
// unit: same source as xb 0x0015F740 (sub_0015F740): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_0056DA20 (0x0015F740, 15 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

int __cdecl sub_0056DA20(int a1)
{
    return *(bool*)(a1 + 36) != 0;
}
