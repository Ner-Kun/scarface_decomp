// verify: python portal/verify.py reports/to_submit/pc_005DF630.cpp --va 0x005DF630 --bin pc --match 'sub_005DF630'
// bin: pc
// va: 0x005DF630
// what: Script command: passes argument 1 as a number to another method of the global manager.
// unit: same class as its Xbox twin xb 0x001C8430; the same text under both PC rows
// how: the verified source of its Xbox twin with the addresses renamed to the PC ones; the C runtime calls go through the PC import table (__declspec(dllimport))
// tool: claude-opus-5-5

// Same machine code as sub_0011CED0 (0x0011CED0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_005DF630 (0x001C8430, 33 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_005DEDB0(int);
};

extern "C" int DAT_0082A408;
extern "C" __declspec(dllimport) int __cdecl atoi(int);

void __cdecl sub_005DF630(int a1, int a2, int a3)
{
    int t1;

    t1 = DAT_0082A408;
    ((Object*)t1)->sub_005DEDB0(atoi(*(int*)(a3 + 4)));
}
