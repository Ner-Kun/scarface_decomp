// verify: python portal/verify.py reports/to_submit/pc_00642520.cpp --va 0x00642520 --bin pc --match 'sub_00642520'
// bin: pc
// va: 0x00642520
// what: Script command: passes argument 1 as a number and argument 2 as a flag to the setter.
// unit: same class as its Xbox twin xb 0x00222DE0; the same text under both PC rows
// how: the verified source of its Xbox twin with the addresses renamed to the PC ones; the C runtime calls go through the PC import table (__declspec(dllimport))
// tool: claude-opus-5-5

// Same machine code as sub_000771E0 (0x000771E0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00642520 (0x00222DE0, 41 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0063F3C0(int, int);
extern "C" int __cdecl sub_004C05C0(int);
extern "C" __declspec(dllimport) int __cdecl atoi(int);

void __cdecl sub_00642520(int a1, int a2, int a3)
{
    int t2;

    t2 = sub_004C05C0(*(int*)(a3 + 8));
    sub_0063F3C0(atoi(*(int*)(a3 + 4)), t2);
}
