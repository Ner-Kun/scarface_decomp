// verify: python portal/verify.py reports/to_submit/pc_007209B0.cpp --va 0x007209B0 --bin pc --match sub_007209B0
// bin: pc
// va: 0x007209B0
// what: Start-up code (a static initializer): sets up the global object at 0x00824500 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00523E00(int, int, int, int);
};

extern "C" char DAT_00742224[];
extern "C" char sub_0072D120[];
extern "C" Object DAT_00824500;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_007209B0(void)
{
    DAT_00824500.sub_00523E00((int)DAT_00742224, -1, 1, 0);
    sub_0070276E(sub_0072D120);
}
