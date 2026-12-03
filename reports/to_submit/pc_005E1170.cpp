// verify: python portal/verify.py reports/to_submit/pc_005E1170.cpp --va 0x005E1170 --bin pc --match 'sub_005E1170'
// bin: pc
// va: 0x005E1170
// what: Script command: when the object is set, passes argument 2 as a number to its method.
// unit: same class as its Xbox twin xb 0x001C9D90; the same text under both PC rows
// how: the verified source of its Xbox twin with the addresses renamed to the PC ones; the C runtime calls go through the PC import table (__declspec(dllimport))
// tool: claude-opus-5-5

// Same machine code as sub_00193510 (Proto 0x00193510), which was matched first;
// its addresses and names were swapped for this function's.

// sub_005E1170 (Proto 0x001C9D90, 35 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_005E0170(int);
};

extern "C" __declspec(dllimport) int __cdecl atoi(int);

void __cdecl sub_005E1170(int a1, int a2, int a3)
{
    if (a1) {
        ((Object*)a1)->sub_005E0170(atoi(*(int*)(a3 + 8)));
    }
}
