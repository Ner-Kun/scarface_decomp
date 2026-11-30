// verify: python portal/verify.py reports/to_submit/pc_00700FC0.cpp --va 0x00700FC0 --bin pc --match 'sub_00700FC0'
// bin: pc
// va: 0x00700FC0
// unit: byte twin of xb 0x002E2980 (sub_002E2980): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_001D38B0 (0x001D38B0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00700FC0 (0x002E2980, 14 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_006DC500(int);

void __stdcall sub_00700FC0(int a1)
{
    sub_006DC500(a1);
}
