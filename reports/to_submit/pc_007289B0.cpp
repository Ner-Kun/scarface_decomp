// verify: python portal/verify.py reports/to_submit/pc_007289B0.cpp --va 0x007289B0 --bin pc --match sub_007289B0
// bin: pc
// va: 0x007289B0
// what: Start-up code (a static initializer): sets up the global object at 0x0082E1D4 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_006316F0(int, int, int, int);
};

extern "C" char DAT_007638B8[];
extern "C" char sub_0072E760[];
extern "C" Object DAT_0082E1D4;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_007289B0(void)
{
    DAT_0082E1D4.sub_006316F0((int)DAT_007638B8, -1, 1, 0);
    sub_0070276E(sub_0072E760);
}
