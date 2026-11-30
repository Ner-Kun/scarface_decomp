// verify: python portal/verify.py reports/to_submit/pc_004A5480.cpp --va 0x004A5480 --bin pc --match 'sub_004A5480'
// bin: pc
// va: 0x004A5480
// unit: byte twin of xb 0x00081980 (sub_00081980): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004A5480 (0x00081980, 19 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_007C5E6C[];
extern "C" void __cdecl sub_006EE890(int, int);

void __cdecl sub_004A5480(int a1)
{
    sub_006EE890((int)DAT_007C5E6C, a1);
}
