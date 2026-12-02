// verify: python portal/verify.py reports/to_submit/pc_00720800.cpp --va 0x00720800 --bin pc --match sub_00720800
// bin: pc
// va: 0x00720800
// what: Start-up code (a static initializer): sets up the global object at 0x00824374 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00524E50(int, int, int, int);
};

extern "C" char DAT_00742130[];
extern "C" char sub_0072D090[];
extern "C" Object DAT_00824374;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00720800(void)
{
    DAT_00824374.sub_00524E50((int)DAT_00742130, -1, 1, 0);
    sub_0070276E(sub_0072D090);
}
