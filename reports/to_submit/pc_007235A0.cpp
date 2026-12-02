// verify: python portal/verify.py reports/to_submit/pc_007235A0.cpp --va 0x007235A0 --bin pc --match sub_007235A0
// bin: pc
// va: 0x007235A0
// what: Start-up code (a static initializer): sets up the global object at 0x00828034 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_005C0030(int, int, int, int);
};

extern "C" char DAT_007526B4[];
extern "C" char sub_0072D820[];
extern "C" Object DAT_00828034;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_007235A0(void)
{
    DAT_00828034.sub_005C0030((int)DAT_007526B4, -1, 1, 0);
    sub_0070276E(sub_0072D820);
}
