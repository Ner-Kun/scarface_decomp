// verify: python portal/verify.py reports/to_submit/pc_00438D90.cpp --va 0x00438D90 --bin pc --match 'sub_00438D90'
// bin: pc
// va: 0x00438D90
// unit: same source as xb 0x00023D20 (sub_00023D20): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00438D90 (0x00023D20, 18 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00677CB0(int, int, int);

void __cdecl sub_00438D90(int a1)
{
    sub_00677CB0(a1, 91, 93);
}
