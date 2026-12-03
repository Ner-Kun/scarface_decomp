// verify: python portal/verify.py reports/to_submit/pc_005DF920.cpp --va 0x005DF920 --bin pc --match 'sub_005DF920'
// bin: pc
// va: 0x005DF920
// what: Script command: finds the object named by argument 1 and, if found, passes it with argument 2 as a number to the global manager.
// unit: same class as its Xbox twin xb 0x001C8720; the same text under both PC rows
// how: the verified source of its Xbox twin with the addresses renamed to the PC ones; the C runtime calls go through the PC import table (__declspec(dllimport))
// tool: claude-opus-5-5

// sub_005DF920 (0x001C8720, 58 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_005DE390(int, int);
};

extern "C" int DAT_0082A408;
extern "C" int __cdecl sub_00444540(int, int);
extern "C" __declspec(dllimport) int __cdecl atoi(int);

void __cdecl sub_005DF920(int a1, int a2, int a3)
{
    int t2, t3;

    t2 = sub_00444540(*(int*)(a3 + 4), 0);
    if (t2) {
        t3 = DAT_0082A408;
        ((Object*)t3)->sub_005DE390(t2, atoi(*(int*)(a3 + 8)));
    }
}
