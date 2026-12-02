// verify: python portal/verify.py reports/to_submit/pc_00724000.cpp --va 0x00724000 --bin pc --match sub_00724000
// bin: pc
// va: 0x00724000
// what: Start-up code (a static initializer): sets up the global object at 0x00829218 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_005D2290(int, int, int, int);
};

extern "C" char DAT_00755D00[];
extern "C" char sub_0072D9B0[];
extern "C" Object DAT_00829218;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00724000(void)
{
    DAT_00829218.sub_005D2290((int)DAT_00755D00, -1, 1, 0);
    sub_0070276E(sub_0072D9B0);
}
