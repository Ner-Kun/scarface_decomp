// verify: python portal/verify.py reports/to_submit/pc_007277E0.cpp --va 0x007277E0 --bin pc --match sub_007277E0
// bin: pc
// va: 0x007277E0
// what: Start-up code (a static initializer): sets up the global object at 0x0082D0B0 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00618570(int, int, int, int);
};

extern "C" char DAT_0075F514[];
extern "C" char sub_0072E1B0[];
extern "C" Object DAT_0082D0B0;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_007277E0(void)
{
    DAT_0082D0B0.sub_00618570((int)DAT_0075F514, -1, 1, 0);
    sub_0070276E(sub_0072E1B0);
}
