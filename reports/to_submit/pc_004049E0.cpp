// verify: python portal/verify.py reports/to_submit/pc_004049E0.cpp --va 0x004049E0 --bin pc --match 'sub_004049E0'
// bin: pc
// va: 0x004049E0
// unit: byte twin of xb 0x000D3C80 (sub_000D3C80): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004049E0 (0x000D3C80, 15 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __stdcall sub_00402EA0(int, int);

void __stdcall sub_004049E0(int a1)
{
    sub_00402EA0(a1, 1);
}
