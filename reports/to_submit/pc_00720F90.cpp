// verify: python portal/verify.py reports/to_submit/pc_00720F90.cpp --va 0x00720F90 --bin pc --match sub_00720F90
// bin: pc
// va: 0x00720F90
// what: Start-up code (a static initializer): sets up the global object at 0x00824ED4 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_005586E0(int, int, int, int);
};

extern "C" char DAT_007467C8[];
extern "C" char sub_0072D2B0[];
extern "C" Object DAT_00824ED4;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00720F90(void)
{
    DAT_00824ED4.sub_005586E0((int)DAT_007467C8, -1, 1, 0);
    sub_0070276E(sub_0072D2B0);
}
