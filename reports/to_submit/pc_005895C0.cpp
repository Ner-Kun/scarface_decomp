// verify: python portal/verify.py reports/to_submit/pc_005895C0.cpp --va 0x005895C0 --bin pc --match 'sub_005895C0'
// bin: pc
// va: 0x005895C0
// what: Script command ScriptCharacter::SetNeedsMissionManagerHooks: turns the character's flag at +1072 on or off, by the script's true or false.
// how: twin
// unit: byte twin of xb 0x00179DE0 (sub_00179DE0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_005895C0 (0x00179DE0, 27 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" bool __cdecl sub_004C05C0(int);

void __cdecl sub_005895C0(int a1, int a2, int a3)
{
    *(unsigned char*)(a1 + 1072) = sub_004C05C0(*(int*)(a3 + 8));
}
