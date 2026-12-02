// verify: python portal/verify.py reports/to_submit/pc_00728740.cpp --va 0x00728740 --bin pc --match sub_00728740
// bin: pc
// va: 0x00728740
// what: Start-up code (a static initializer): sets up the global object at 0x0082DFB0 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_006294C0(int, int, int, int);
};

extern "C" char DAT_007611D8[];
extern "C" char sub_0072E6A0[];
extern "C" Object DAT_0082DFB0;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00728740(void)
{
    DAT_0082DFB0.sub_006294C0((int)DAT_007611D8, -1, 1, 0);
    sub_0070276E(sub_0072E6A0);
}
