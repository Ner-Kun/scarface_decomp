// verify: python portal/verify.py reports/to_submit/pc_004C0E30.cpp --va 0x004C0E30 --bin pc --match 'sub_004C0E30'
// bin: pc
// va: 0x004C0E30
// unit: byte twin of xb 0x0009A370 (sub_0009A370): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004C0E30 (0x0009A370, 22 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_004922D0(int, int, int, int, int);

void __cdecl sub_004C0E30(int a1)
{
    sub_004922D0(a1, 0, 0, 0, -1);
}
