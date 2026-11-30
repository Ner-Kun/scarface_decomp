// verify: python portal/verify.py reports/to_submit/pc_00588470.cpp --va 0x00588470 --bin pc --match 'sub_00588470'
// bin: pc
// va: 0x00588470
// what: Script command CharacterObject::GetCharacterTemplate: returns the id of the template the character was made from, or 0 when it has none.
// how: twin
// unit: same source as xb 0x00179050 (sub_00179050): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00588470 (0x00179050, 21 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

int __cdecl sub_00588470(int a1)
{
    int t1;

    t1 = *(int*)(a1 + 180);
    if (*(int*)(a1 + 180)) {
        return *(int*)(t1 + 16);
    }
    return 0;
}
