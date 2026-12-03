// verify: python portal/verify.py reports/to_submit/pc_00439CE0.cpp --va 0x00439CE0 --bin pc --match 'sub_00439CE0'
// bin: pc
// va: 0x00439CE0
// what: Script command GetNumTextbibleEntriesToLoad: returns how many text bank entries are waiting to load in the given slot, or 0 for a negative slot.
// unit: same class as its Xbox twin xb 0x00024BB0; the same text under both PC rows
// how: the verified source of its Xbox twin with the addresses renamed to the PC ones; the C runtime calls go through the PC import table (__declspec(dllimport))
// tool: claude-opus-5-5

// sub_00439CE0 (0x00024BB0, 33 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_00677ED0(int);
extern "C" __declspec(dllimport) int __cdecl atoi(int);

int __cdecl sub_00439CE0(int a1, int a2, int a3)
{
    int t1;

    t1 = atoi(*(int*)(a3 + 4));
    if (t1 >= 0) {
        return sub_00677ED0(t1);
    }
    return 0;
}
