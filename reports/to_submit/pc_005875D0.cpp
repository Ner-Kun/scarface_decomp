// verify: python portal/verify.py reports/to_submit/pc_005875D0.cpp --va 0x005875D0 --bin pc --match 'sub_005875D0'
// bin: pc
// va: 0x005875D0
// what: Script command CharacterObject::RemoveWeaponFromInventory: takes the weapon whose number the script gives out of the character's inventory, if above 0.
// unit: same class as its Xbox twin xb 0x001783B0; the same text under both PC rows
// how: the verified source of its Xbox twin with the addresses renamed to the PC ones; the C runtime calls go through the PC import table (__declspec(dllimport))
// tool: claude-opus-5-5

// sub_005875D0 (0x001783B0, 31 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00572770(int);
};

extern "C" __declspec(dllimport) int __cdecl atoi(int);

void __cdecl sub_005875D0(int a1, int a2, int a3)
{
    int t1;

    t1 = atoi(*(int*)(a3 + 8));
    if (t1 > 0) {
        ((Object*)a1)->sub_00572770(t1);
    }
}
