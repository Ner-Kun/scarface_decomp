// verify: python portal/verify.py reports/to_submit/pc_007205C0.cpp --va 0x007205C0 --bin pc --match sub_007205C0
// bin: pc
// va: 0x007205C0
// what: Start-up code (a static initializer): sets up the global object at 0x00824164 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00525DC0(int, int, int, int);
};

extern "C" char DAT_0074201C[];
extern "C" char sub_0072CFD0[];
extern "C" Object DAT_00824164;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_007205C0(void)
{
    DAT_00824164.sub_00525DC0((int)DAT_0074201C, -1, 1, 0);
    sub_0070276E(sub_0072CFD0);
}
