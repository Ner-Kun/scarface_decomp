// verify: python portal/verify.py reports/to_submit/pc_0071B6E0.cpp --va 0x0071B6E0 --bin pc --match sub_0071B6E0
// bin: pc
// va: 0x0071B6E0
// what: Start-up code (a static initializer): sets up the global object at 0x0080C300 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_0043A080(int, int, int, int);
};

extern "C" char DAT_00735F08[];
extern "C" char sub_0072C9C0[];
extern "C" Object DAT_0080C300;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_0071B6E0(void)
{
    DAT_0080C300.sub_0043A080((int)DAT_00735F08, -1, 1, 0);
    sub_0070276E(sub_0072C9C0);
}
