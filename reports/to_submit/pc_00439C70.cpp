// verify: python portal/verify.py reports/to_submit/pc_00439C70.cpp --va 0x00439C70 --bin pc --match 'sub_00439C70'
// bin: pc
// va: 0x00439C70
// what: Script command SetTextbibleToSpecialLoad: marks a text bank, named by the script, to be loaded the special way the script asks.
// how: twin
// unit: same source as xb 0x00024B40 (sub_00024B40): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00439C70 (0x00024B40, 21 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00677DC0(int, int);

void __cdecl sub_00439C70(int a1, int a2, int a3)
{
    sub_00677DC0(*(int*)(a3 + 4), *(int*)(a3 + 8));
}
