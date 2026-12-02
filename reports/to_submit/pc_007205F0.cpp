// verify: python portal/verify.py reports/to_submit/pc_007205F0.cpp --va 0x007205F0 --bin pc --match sub_007205F0
// bin: pc
// va: 0x007205F0
// what: Start-up code (a static initializer): sets up the global object at 0x00824190 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00525E60(int, int, int, int);
};

extern "C" char DAT_00742034[];
extern "C" char sub_0072CFE0[];
extern "C" Object DAT_00824190;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_007205F0(void)
{
    DAT_00824190.sub_00525E60((int)DAT_00742034, -1, 1, 0);
    sub_0070276E(sub_0072CFE0);
}
