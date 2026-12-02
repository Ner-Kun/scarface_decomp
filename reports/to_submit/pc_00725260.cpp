// verify: python portal/verify.py reports/to_submit/pc_00725260.cpp --va 0x00725260 --bin pc --match sub_00725260
// bin: pc
// va: 0x00725260
// what: Start-up code (a static initializer): sets up the global object at 0x0082A8B4 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_005E06A0(int, int, int, int);
};

extern "C" char DAT_00757620[];
extern "C" char sub_0072DB80[];
extern "C" Object DAT_0082A8B4;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00725260(void)
{
    DAT_0082A8B4.sub_005E06A0((int)DAT_00757620, -1, 1, 0);
    sub_0070276E(sub_0072DB80);
}
