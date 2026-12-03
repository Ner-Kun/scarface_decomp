// verify: python portal/verify.py reports/to_submit/pc_005DF6F0.cpp --va 0x005DF6F0 --bin pc --match 'sub_005DF6F0'
// bin: pc
// va: 0x005DF6F0
// what: Script command: finds the object named by argument 1 and passes it with argument 2 as a number to the global manager.
// unit: same class as its Xbox twin xb 0x001C84F0; the same text under both PC rows
// how: the verified source of its Xbox twin with the addresses renamed to the PC ones; the C runtime calls go through the PC import table (__declspec(dllimport))
// tool: claude-opus-5-5

// Same machine code as sub_002306E0 (0x002306E0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_005DF6F0 (0x001C84F0, 47 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_005DF0C0(int, int);
};

extern "C" int DAT_0082A408;
extern "C" int __cdecl sub_00444540(int, int);
extern "C" __declspec(dllimport) int __cdecl atoi(int);

void __cdecl sub_005DF6F0(int a1, int a2, int a3)
{
    int t2;

    t2 = sub_00444540(*(int*)(a3 + 4), 0);
    ((Object*)DAT_0082A408)->sub_005DF0C0(t2, atoi(*(int*)(a3 + 8)));
}
