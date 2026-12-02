// verify: python portal/verify.py reports/to_submit/pc_0071B860.cpp --va 0x0071B860 --bin pc --match sub_0071B860
// bin: pc
// va: 0x0071B860
// what: Start-up code (a static initializer): sets up the global object at 0x0080C460 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_0043A9C0(int, int, int, int);
};

extern "C" char DAT_00735F84[];
extern "C" char sub_0072CA40[];
extern "C" Object DAT_0080C460;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_0071B860(void)
{
    DAT_0080C460.sub_0043A9C0((int)DAT_00735F84, -1, 1, 0);
    sub_0070276E(sub_0072CA40);
}
