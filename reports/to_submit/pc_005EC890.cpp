// verify: python portal/verify.py reports/to_submit/pc_005EC890.cpp --va 0x005EC890 --bin pc --match 'sub_005EC890'
// bin: pc
// va: 0x005EC890
// unit: same source as xb 0x001D38C0 (sub_001D38C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_001D38B0 (0x001D38B0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_005EC890 (0x001D38C0, 14 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00461B50(int);

void __stdcall sub_005EC890(int a1)
{
    sub_00461B50(a1);
}
