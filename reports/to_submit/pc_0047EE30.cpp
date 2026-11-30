// verify: python portal/verify.py reports/to_submit/pc_0047EE30.cpp --va 0x0047EE30 --bin pc --match 'sub_0047EE30'
// bin: pc
// va: 0x0047EE30
// unit: byte twin of xb 0x000638A0 (sub_000638A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0047EE30 (0x000638A0, 9 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_0047CDD0(void);

bool __cdecl sub_0047EE30(void)
{
    return *(bool*)(sub_0047CDD0() + 62);
}
