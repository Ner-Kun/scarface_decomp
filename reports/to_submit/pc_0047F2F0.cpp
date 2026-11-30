// verify: python portal/verify.py reports/to_submit/pc_0047F2F0.cpp --va 0x0047F2F0 --bin pc --match 'sub_0047F2F0'
// bin: pc
// va: 0x0047F2F0
// unit: byte twin of xb 0x00063CB0 (sub_00063CB0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0047F2F0 (0x00063CB0, 9 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0047EC10(int);

void __cdecl sub_0047F2F0(void)
{
    sub_0047EC10(0);
}
