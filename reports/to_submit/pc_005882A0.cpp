// verify: python portal/verify.py reports/to_submit/pc_005882A0.cpp --va 0x005882A0 --bin pc --match 'sub_005882A0'
// bin: pc
// va: 0x005882A0
// what: Script command CharacterObject::GetCurrentWeapon: returns the id of the weapon in the character's hand, or the weapon id stored at +716 when the hand is empty.
// how: twin
// unit: byte twin of xb 0x00178EE0 (sub_00178EE0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_005882A0 (0x00178EE0, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_00575CE0();
};

int __cdecl sub_005882A0(int a1)
{
    int t1;

    t1 = ((Object*)a1)->sub_00575CE0();
    if (t1) {
        return *(int*)(t1 + 16);
    }
    return *(int*)(a1 + 716);
}
