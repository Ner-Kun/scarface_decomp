// verify: python portal/verify.py reports/to_submit/pc_00433CF0.cpp --va 0x00433CF0 --bin pc --match 'sub_00433CF0'
// bin: pc
// va: 0x00433CF0
// unit: byte twin of xb 0x00020AC0 (sub_00020AC0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00433CF0 (0x00020AC0, 21 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00735188[];
extern "C" char DAT_0080AB68[];
extern "C" void __cdecl sub_00491A10(int, int, int);

void __cdecl sub_00433CF0(void)
{
    sub_00491A10((int)DAT_00735188, 2, (int)DAT_0080AB68);
}
