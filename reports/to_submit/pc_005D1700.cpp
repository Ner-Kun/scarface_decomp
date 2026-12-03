// verify: python portal/verify.py reports/to_submit/pc_005D1700.cpp --va 0x005D1700 --bin pc --match 'sub_005D1700'
// bin: pc
// va: 0x005D1700
// what: Script command: with two arguments passes argument 1 as a number, else 0, to the selector.
// unit: same class as its Xbox twin xb 0x001BD740; the same text under both PC rows
// how: the verified source of its Xbox twin with the addresses renamed to the PC ones; the C runtime calls go through the PC import table (__declspec(dllimport))
// tool: claude-opus-5-5

// sub_005D1700 (0x001BD740, 41 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_005C74E0(int);
extern "C" __declspec(dllimport) int __cdecl atoi(int);

int __cdecl sub_005D1700(int a1, int a2, int a3)
{
    if (a2 == 2) {
        return sub_005C74E0(atoi(*(int*)(a3 + 4)));
    }
    return sub_005C74E0(0);
}
