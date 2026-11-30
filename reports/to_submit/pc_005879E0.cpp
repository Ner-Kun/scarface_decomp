// verify: python portal/verify.py reports/to_submit/pc_005879E0.cpp --va 0x005879E0 --bin pc --match 'sub_005879E0'
// bin: pc
// va: 0x005879E0
// what: Script command CharacterObject::SetAmbientCollision: calls the character's ambient collision setter with 0; does nothing without a character.
// how: twin
// unit: same source as xb 0x00178750 (sub_00178750): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_005879E0 (0x00178750, 16 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_005734F0(int);
};

void __cdecl sub_005879E0(int a1)
{
    if (a1) {
        ((Object*)a1)->sub_005734F0(0);
    }
}
