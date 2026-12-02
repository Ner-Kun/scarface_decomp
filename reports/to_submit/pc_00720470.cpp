// verify: python portal/verify.py reports/to_submit/pc_00720470.cpp --va 0x00720470 --bin pc --match sub_00720470
// bin: pc
// va: 0x00720470
// what: Start-up code (a static initializer): sets up the global object at 0x00824030 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00524450(int, int, int, int);
};

extern "C" char DAT_00741F78[];
extern "C" char sub_0072CF60[];
extern "C" Object DAT_00824030;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00720470(void)
{
    DAT_00824030.sub_00524450((int)DAT_00741F78, -1, 1, 0);
    sub_0070276E(sub_0072CF60);
}
