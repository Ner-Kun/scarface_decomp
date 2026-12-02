// verify: python portal/verify.py reports/to_submit/pc_007208C0.cpp --va 0x007208C0 --bin pc --match sub_007208C0
// bin: pc
// va: 0x007208C0
// what: Start-up code (a static initializer): sets up the global object at 0x00824424 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_005267A0(int, int, int, int);
};

extern "C" char DAT_00742180[];
extern "C" char sub_0072D0D0[];
extern "C" Object DAT_00824424;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_007208C0(void)
{
    DAT_00824424.sub_005267A0((int)DAT_00742180, -1, 1, 0);
    sub_0070276E(sub_0072D0D0);
}
