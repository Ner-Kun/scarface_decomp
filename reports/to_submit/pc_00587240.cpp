// verify: python portal/verify.py reports/to_submit/pc_00587240.cpp --va 0x00587240 --bin pc --match 'sub_00587240'
// bin: pc
// va: 0x00587240
// what: Script command CharacterObject::InitializeOpenDoorTimer: asks the character's part at +744 to start its open-door timer, and returns true.
// how: twin
// unit: same source as xb 0x00178060 (sub_00178060): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_00178020 (0x00178020), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00587240 (0x00178060, 18 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00580AA0();
};

bool __cdecl sub_00587240(int a1)
{
    ((Object*)a1 + 744)->sub_00580AA0();
    return true;
}
