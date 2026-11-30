// verify: python portal/verify.py reports/to_submit/pc_005EC880.cpp --va 0x005EC880 --bin pc --match 'sub_005EC880'
// bin: pc
// va: 0x005EC880
// unit: same source as xb 0x001D38B0 (sub_001D38B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_005EC880 (0x001D38B0, 14 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00461BC0(int);

void __stdcall sub_005EC880(int a1)
{
    sub_00461BC0(a1);
}
