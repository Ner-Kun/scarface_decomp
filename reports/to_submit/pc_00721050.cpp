// verify: python portal/verify.py reports/to_submit/pc_00721050.cpp --va 0x00721050 --bin pc --match sub_00721050
// bin: pc
// va: 0x00721050
// what: Start-up code (a static initializer): sets up the global object at 0x00824F84 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00558A50(int, int, int, int);
};

extern "C" char DAT_00745354[];
extern "C" char sub_0072D2F0[];
extern "C" Object DAT_00824F84;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00721050(void)
{
    DAT_00824F84.sub_00558A50((int)DAT_00745354, -1, 1, 0);
    sub_0070276E(sub_0072D2F0);
}
