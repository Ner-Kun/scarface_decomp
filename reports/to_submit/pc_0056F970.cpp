// verify: python portal/verify.py reports/to_submit/pc_0056F970.cpp --va 0x0056F970 --bin pc --match 'sub_0056F970'
// bin: pc
// va: 0x0056F970
// what: Script command SetCharacterContextsEnabled: stores the script's true or false in the game-wide switch for character contexts.
// how: twin
// unit: byte twin of xb 0x001614C0 (sub_001614C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0056F970 (0x001614C0, 22 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" unsigned char DAT_007CF474;
extern "C" bool __cdecl sub_004C05C0(int);

void __cdecl sub_0056F970(int a1, int a2, int a3)
{
    DAT_007CF474 = sub_004C05C0(*(int*)(a3 + 4));
}
