// verify: python portal/verify.py reports/to_submit/pc_005DF780.cpp --va 0x005DF780 --bin pc --match 'sub_005DF780'
// bin: pc
// va: 0x005DF780
// what: Script command: passes argument 1 as a number to a third method of the global manager.
// unit: same class as its Xbox twin xb 0x001C8580; the same text under both PC rows
// how: the verified source of its Xbox twin with the addresses renamed to the PC ones; the C runtime calls go through the PC import table (__declspec(dllimport))
// tool: claude-opus-5-5

// Same machine code as sub_0011CED0 (0x0011CED0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_005DF780 (0x001C8580, 33 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_005DE3F0(int);
};

extern "C" int DAT_0082A408;
extern "C" __declspec(dllimport) int __cdecl atoi(int);

void __cdecl sub_005DF780(int a1, int a2, int a3)
{
    int t1;

    t1 = DAT_0082A408;
    ((Object*)t1)->sub_005DE3F0(atoi(*(int*)(a3 + 4)));
}
