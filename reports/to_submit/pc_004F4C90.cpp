// verify: python portal/verify.py reports/to_submit/pc_004F4C90.cpp --va 0x004F4C90 --bin pc --match 'sub_004F4C90'
// bin: pc
// va: 0x004F4C90
// what: Script command: finds the object named by argument 1 and passes it with argument 2 as a number to the spawn manager.
// unit: same class as its Xbox twin xb 0x002306E0; the same text under both PC rows
// how: the verified source of its Xbox twin with the addresses renamed to the PC ones; the C runtime calls go through the PC import table (__declspec(dllimport))
// tool: claude-opus-5-5

// sub_004F4C90 (0x002306E0, 47 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004EA1D0(int, int);
};

extern "C" int DAT_00822AF8;
extern "C" int __cdecl sub_00444540(int, int);
extern "C" __declspec(dllimport) int __cdecl atoi(int);

void __cdecl sub_004F4C90(int a1, int a2, int a3)
{
    int t2;

    t2 = sub_00444540(*(int*)(a3 + 4), 0);
    ((Object*)DAT_00822AF8)->sub_004EA1D0(t2, atoi(*(int*)(a3 + 8)));
}
