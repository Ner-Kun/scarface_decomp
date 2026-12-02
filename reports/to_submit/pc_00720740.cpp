// verify: python portal/verify.py reports/to_submit/pc_00720740.cpp --va 0x00720740 --bin pc --match sub_00720740
// bin: pc
// va: 0x00720740
// what: Start-up code (a static initializer): sets up the global object at 0x008242C4 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_005263B0(int, int, int, int);
};

extern "C" char DAT_007420D8[];
extern "C" char sub_0072D050[];
extern "C" Object DAT_008242C4;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00720740(void)
{
    DAT_008242C4.sub_005263B0((int)DAT_007420D8, -1, 1, 0);
    sub_0070276E(sub_0072D050);
}
