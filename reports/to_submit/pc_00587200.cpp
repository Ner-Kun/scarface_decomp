// verify: python portal/verify.py reports/to_submit/pc_00587200.cpp --va 0x00587200 --bin pc --match 'sub_00587200'
// bin: pc
// va: 0x00587200
// what: Script command CharacterObject::CreateSplash: asks the character's part at +744 to make a water splash, and returns true.
// how: twin
// unit: byte twin of xb 0x00178020 (sub_00178020): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00587200 (0x00178020, 18 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00581B00();
};

bool __cdecl sub_00587200(int a1)
{
    ((Object*)a1 + 744)->sub_00581B00();
    return true;
}
