// verify: python portal/verify.py reports/to_submit/pc_0071B710.cpp --va 0x0071B710 --bin pc --match sub_0071B710
// bin: pc
// va: 0x0071B710
// what: Start-up code (a static initializer): sets up the global object at 0x0080C32C and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_0043A4B0(int, int, int, int);
};

extern "C" char DAT_00735F18[];
extern "C" char sub_0072C9D0[];
extern "C" Object DAT_0080C32C;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_0071B710(void)
{
    DAT_0080C32C.sub_0043A4B0((int)DAT_00735F18, -1, 1, 0);
    sub_0070276E(sub_0072C9D0);
}
