// verify: python portal/verify.py reports/to_submit/pc_007266D0.cpp --va 0x007266D0 --bin pc --match sub_007266D0
// bin: pc
// va: 0x007266D0
// what: Start-up code (a static initializer): sets up the global object at 0x0082BC2C and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00600810(int, int, int, int);
};

extern "C" char DAT_0075CBA4[];
extern "C" char sub_0072DEA0[];
extern "C" Object DAT_0082BC2C;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_007266D0(void)
{
    DAT_0082BC2C.sub_00600810((int)DAT_0075CBA4, -1, 1, 0);
    sub_0070276E(sub_0072DEA0);
}
