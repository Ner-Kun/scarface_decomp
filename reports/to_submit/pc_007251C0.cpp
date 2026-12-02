// verify: python portal/verify.py reports/to_submit/pc_007251C0.cpp --va 0x007251C0 --bin pc --match sub_007251C0
// bin: pc
// va: 0x007251C0
// what: Start-up code (a static initializer): sets up the global object at 0x0082A804 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_005DFA90(int, int, int, int);
};

extern "C" char DAT_00757464[];
extern "C" char sub_0072DB60[];
extern "C" Object DAT_0082A804;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_007251C0(void)
{
    DAT_0082A804.sub_005DFA90((int)DAT_00757464, -1, 1, 0);
    sub_0070276E(sub_0072DB60);
}
