// verify: python portal/verify.py reports/to_submit/pc_005881D0.cpp --va 0x005881D0 --bin pc --match 'sub_005881D0'
// bin: pc
// va: 0x005881D0
// what: Script command CharacterObject::SetActionMap: gives the character its action map, which the script passes as an object number or an object's name.
// unit: same class as its Xbox twin xb 0x00178E10; the same text under both PC rows
// how: the verified source of its Xbox twin with the addresses renamed to the PC ones; the C runtime calls go through the PC import table (__declspec(dllimport))
// tool: claude-opus-5-5

// sub_005881D0 (0x00178E10, 66 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00575080(int);
};

extern "C" int __cdecl sub_00444540(int, int);
extern "C" __declspec(dllimport) int __cdecl atoi(int);

void __cdecl sub_005881D0(int a1, int a2, int a3)
{
    int t2, t4;

    t2 = atoi(*(int*)(a3 + 8));
    if (t2 > 0) {
        ((Object*)a1)->sub_00575080(t2);
        return;
    }
    t4 = sub_00444540(*(int*)(a3 + 8), 0);
    if (t4) {
        ((Object*)a1)->sub_00575080(*(int*)(t4 + 16));
    }
}
