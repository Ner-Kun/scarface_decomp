// verify: python portal/verify.py reports/to_submit/pc_00720B30.cpp --va 0x00720B30 --bin pc --match sub_00720B30
// bin: pc
// va: 0x00720B30
// what: Start-up code (a static initializer): sets up the global object at 0x00824660 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_005249A0(int, int, int, int);
};

extern "C" char DAT_007422EC[];
extern "C" char sub_0072D1A0[];
extern "C" Object DAT_00824660;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00720B30(void)
{
    DAT_00824660.sub_005249A0((int)DAT_007422EC, -1, 1, 0);
    sub_0070276E(sub_0072D1A0);
}
