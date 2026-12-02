// verify: python portal/verify.py reports/to_submit/pc_007204D0.cpp --va 0x007204D0 --bin pc --match sub_007204D0
// bin: pc
// va: 0x007204D0
// what: Start-up code (a static initializer): sets up the global object at 0x00824088 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_005245B0(int, int, int, int);
};

extern "C" char DAT_00741FA8[];
extern "C" char sub_0072CF80[];
extern "C" Object DAT_00824088;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_007204D0(void)
{
    DAT_00824088.sub_005245B0((int)DAT_00741FA8, -1, 1, 0);
    sub_0070276E(sub_0072CF80);
}
