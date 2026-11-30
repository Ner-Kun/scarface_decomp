// verify: python portal/verify.py reports/to_submit/pc_005882C0.cpp --va 0x005882C0 --bin pc --match 'sub_005882C0'
// bin: pc
// va: 0x005882C0
// what: Script command CharacterObject::GetCurrentDrawnWeapon: returns the id of the weapon in the character's hand, or 0 when there is none.
// how: twin
// unit: same source as xb 0x00178F00 (sub_00178F00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_0002E0D0 (0x0002E0D0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_005882C0 (0x00178F00, 20 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_00575CE0();
};

int __cdecl sub_005882C0(int a1)
{
    int t1;

    t1 = ((Object*)a1)->sub_00575CE0();
    if (t1) {
        return *(int*)(t1 + 16);
    }
    return 0;
}
