// verify: python portal/verify.py reports/to_submit/pc_0047BDD0.cpp --va 0x0047BDD0 --bin pc --match 'sub_0047BDD0'
// bin: pc
// va: 0x0047BDD0
// unit: byte twin of xb 0x00060B60 (sub_00060B60): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0047BDD0 (0x00060B60, 8 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_006DCAD0(void);

void __stdcall sub_0047BDD0(int a1)
{
    sub_006DCAD0();
}
