// verify: python portal/verify.py reports/to_submit/pc_005DF750.cpp --va 0x005DF750 --bin pc --match 'sub_005DF750'
// bin: pc
// va: 0x005DF750
// what: A script command: turns its text argument into a number and hands it, with 1, to 0x1C7CA0 of the object the global 0x48E654 points to.
// unit: same class as its Xbox twin xb 0x001C8550; the same text under both PC rows
// how: the verified source of its Xbox twin with the addresses renamed to the PC ones; the C runtime calls go through the PC import table (__declspec(dllimport))
// tool: claude-opus-5-5

struct Object
{
    void sub_005DEED0(int, int);
};

extern "C" int DAT_0082A408;
extern "C" __declspec(dllimport) int __cdecl atoi(int);

void __cdecl sub_005DF750(int a1, int a2, int a3)
{
    int t1;

    t1 = DAT_0082A408;
    ((Object*)t1)->sub_005DEED0(atoi(*(int*)(a3 + 4)), 1);
}
