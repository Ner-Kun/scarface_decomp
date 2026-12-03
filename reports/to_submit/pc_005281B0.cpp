// verify: python portal/verify.py reports/to_submit/pc_005281B0.cpp --va 0x005281B0 --bin pc --match 'sub_005281B0'
// bin: pc
// va: 0x005281B0
// what: Script command NME_SetDefinedTunablesCount: sets how many tunable values the NME manager has, from the script's number.
// unit: same class as its Xbox twin xb 0x0011CED0; the same text under both PC rows
// how: the verified source of its Xbox twin with the addresses renamed to the PC ones; the C runtime calls go through the PC import table (__declspec(dllimport))
// tool: claude-opus-5-5

// sub_005281B0 (0x0011CED0, 33 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_0051DBE0(int);
};

extern "C" int DAT_00823A20;
extern "C" __declspec(dllimport) int __cdecl atoi(int);

void __cdecl sub_005281B0(int a1, int a2, int a3)
{
    int t1;

    t1 = DAT_00823A20;
    ((Object*)t1)->sub_0051DBE0(atoi(*(int*)(a3 + 4)));
}
