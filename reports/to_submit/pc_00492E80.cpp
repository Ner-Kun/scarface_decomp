// verify: python portal/verify.py reports/to_submit/pc_00492E80.cpp --va 0x00492E80 --bin pc --match 'sub_00492E80' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00492E80
// unit: same source as xb 0x00070D40 (sub_00070D40): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00492E80 (0x00070D40, 23 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00491B50(int, int);

void __cdecl sub_00492E80(int a1, int a2, int a3)
{
    sub_00491B50(a2 - 1, a3 + 4);
}
