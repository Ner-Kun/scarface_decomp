// verify: python portal/verify.py reports/to_submit/pc_00587450.cpp --va 0x00587450 --bin pc --match 'sub_00587450'
// bin: pc
// va: 0x00587450
// what: Script command CharacterObject::InfiniteAmmo: turns the character's infinite ammo flag (at +728) on or off, by the script's true or false.
// how: twin
// unit: byte twin of xb 0x00178230 (sub_00178230): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00587450 (0x00178230, 27 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" bool __cdecl sub_004C05C0(int);

void __cdecl sub_00587450(int a1, int a2, int a3)
{
    *(unsigned char*)(a1 + 728) = sub_004C05C0(*(int*)(a3 + 8));
}
