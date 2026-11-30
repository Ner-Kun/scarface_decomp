// verify: python portal/verify.py reports/to_submit/pc_004ABEC0.cpp --va 0x004ABEC0 --bin pc --match 'sub_004ABEC0'
// bin: pc
// va: 0x004ABEC0
// unit: byte twin of xb 0x00087300 (sub_00087300): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004ABEC0 (0x00087300, 8 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __stdcall sub_004ABE60(int);

void __cdecl sub_004ABEC0(void)
{
    sub_004ABE60(0);
}
