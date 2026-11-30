// verify: python portal/verify.py reports/to_submit/pc_00587490.cpp --va 0x00587490 --bin pc --match 'sub_00587490'
// bin: pc
// va: 0x00587490
// what: Script command CharacterObject::IsCharacterInDangerousVehicleState: returns 1 when the character's own check says so, 0 otherwise or with no character.
// how: twin
// unit: byte twin of xb 0x00178270 (sub_00178270): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00587490 (0x00178270, 26 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    bool sub_005728B0();
};

int __cdecl sub_00587490(int a1)
{
    if (a1) {
        if (!((Object*)a1)->sub_005728B0()) goto L_17;
        return 1;
    }
L_17:
    return 0;
}
