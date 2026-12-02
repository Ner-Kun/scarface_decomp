// verify: python portal/verify.py reports/to_submit/pc_007254A0.cpp --va 0x007254A0 --bin pc --match sub_007254A0
// bin: pc
// va: 0x007254A0
// what: Start-up code (a static initializer): sets up the global object at 0x0082AB20 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_005E68D0(int, int, int, int);
};

extern "C" char DAT_00759A54[];
extern "C" char sub_0072DC00[];
extern "C" Object DAT_0082AB20;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_007254A0(void)
{
    DAT_0082AB20.sub_005E68D0((int)DAT_00759A54, -1, 1, 0);
    sub_0070276E(sub_0072DC00);
}
