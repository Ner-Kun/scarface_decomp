// verify: python portal/verify.py reports/to_submit/pc_00720530.cpp --va 0x00720530 --bin pc --match sub_00720530
// bin: pc
// va: 0x00720530
// what: Start-up code (a static initializer): sets up the global object at 0x008240E0 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00523ED0(int, int, int, int);
};

extern "C" char DAT_00741FD0[];
extern "C" char sub_0072CFA0[];
extern "C" Object DAT_008240E0;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00720530(void)
{
    DAT_008240E0.sub_00523ED0((int)DAT_00741FD0, -1, 1, 0);
    sub_0070276E(sub_0072CFA0);
}
