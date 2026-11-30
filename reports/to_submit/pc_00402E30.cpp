// verify: python portal/verify.py reports/to_submit/pc_00402E30.cpp --va 0x00402E30 --bin pc --match 'sub_00402E30'
// bin: pc
// va: 0x00402E30
// unit: byte twin of xb 0x000D0040 (sub_000D0040): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00402E30 (0x000D0040, 16 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __stdcall sub_00402D80(int);

int __stdcall sub_00402E30(int a1)
{
    return sub_00402D80(a1) + 48;
}
