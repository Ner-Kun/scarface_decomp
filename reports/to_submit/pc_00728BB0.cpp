// verify: python portal/verify.py reports/to_submit/pc_00728BB0.cpp --va 0x00728BB0 --bin pc --match sub_00728BB0
// bin: pc
// va: 0x00728BB0
// what: Start-up code (a static initializer): sets up the global object at 0x0082E3FC and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00635100(int, int, int, int);
};

extern "C" char DAT_00764260[];
extern "C" char sub_0072E7C0[];
extern "C" Object DAT_0082E3FC;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00728BB0(void)
{
    DAT_0082E3FC.sub_00635100((int)DAT_00764260, -1, 1, 0);
    sub_0070276E(sub_0072E7C0);
}
