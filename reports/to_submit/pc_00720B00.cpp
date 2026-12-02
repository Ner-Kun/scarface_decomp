// verify: python portal/verify.py reports/to_submit/pc_00720B00.cpp --va 0x00720B00 --bin pc --match sub_00720B00
// bin: pc
// va: 0x00720B00
// what: Start-up code (a static initializer): sets up the global object at 0x00824634 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00524CB0(int, int, int, int);
};

extern "C" char DAT_007422DC[];
extern "C" char sub_0072D190[];
extern "C" Object DAT_00824634;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00720B00(void)
{
    DAT_00824634.sub_00524CB0((int)DAT_007422DC, -1, 1, 0);
    sub_0070276E(sub_0072D190);
}
