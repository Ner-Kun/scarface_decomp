// verify: python portal/verify.py reports/to_submit/pc_00587A60.cpp --va 0x00587A60 --bin pc --match 'sub_00587A60'
// bin: pc
// va: 0x00587A60
// what: Script command CharacterObject::SetIsShoveable: sets whether the character can be shoved, by the script's true or false.
// how: twin
// unit: byte twin of xb 0x001787D0 (sub_001787D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_00024DC0 (0x00024DC0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00587A60 (0x001787D0, 27 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00573400(int);
};

extern "C" int __cdecl sub_004C05C0(int);

void __cdecl sub_00587A60(int a1, int a2, int a3)
{
    ((Object*)a1)->sub_00573400(sub_004C05C0(*(int*)(a3 + 8)));
}
