// verify: python portal/verify.py reports/to_submit/pc_007287D0.cpp --va 0x007287D0 --bin pc --match sub_007287D0
// bin: pc
// va: 0x007287D0
// what: Start-up code (a static initializer): sets up the global object at 0x0082E034 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00629A20(int, int, int, int);
};

extern "C" char DAT_0076127C[];
extern "C" char sub_0072E6D0[];
extern "C" Object DAT_0082E034;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_007287D0(void)
{
    DAT_0082E034.sub_00629A20((int)DAT_0076127C, -1, 1, 0);
    sub_0070276E(sub_0072E6D0);
}
