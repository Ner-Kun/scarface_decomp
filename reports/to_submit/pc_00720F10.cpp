// verify: python portal/verify.py reports/to_submit/pc_00720F10.cpp --va 0x00720F10 --bin pc --match sub_00720F10
// bin: pc
// va: 0x00720F10
// what: Start-up code (a static initializer): sets up the global object at 0x00824E50 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_005583F0(int, int, int, int);
};

extern "C" char DAT_00746738[];
extern "C" char sub_0072D290[];
extern "C" Object DAT_00824E50;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00720F10(void)
{
    DAT_00824E50.sub_005583F0((int)DAT_00746738, -1, 1, 0);
    sub_0070276E(sub_0072D290);
}
