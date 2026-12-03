// verify: python portal/verify.py reports/to_submit/pc_005DF990.cpp --va 0x005DF990 --bin pc --match 'sub_005DF990'
// bin: pc
// va: 0x005DF990
// what: Script command: finds the object named by argument 1 and, if found, passes it with argument 2 as a number to another manager method.
// unit: same class as its Xbox twin xb 0x001C8790; the same text under both PC rows
// how: the verified source of its Xbox twin with the addresses renamed to the PC ones; the C runtime calls go through the PC import table (__declspec(dllimport))
// tool: claude-opus-5-5

// Same machine code as sub_001C8720 (0x001C8720), which was matched first;
// its addresses and names were swapped for this function's.

// sub_005DF990 (0x001C8790, 58 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_005DECC0(int, int);
};

extern "C" int DAT_0082A408;
extern "C" int __cdecl sub_00444540(int, int);
extern "C" __declspec(dllimport) int __cdecl atoi(int);

void __cdecl sub_005DF990(int a1, int a2, int a3)
{
    int t2, t3;

    t2 = sub_00444540(*(int*)(a3 + 4), 0);
    if (t2) {
        t3 = DAT_0082A408;
        ((Object*)t3)->sub_005DECC0(t2, atoi(*(int*)(a3 + 8)));
    }
}
