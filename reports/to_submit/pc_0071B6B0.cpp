// verify: python portal/verify.py reports/to_submit/pc_0071B6B0.cpp --va 0x0071B6B0 --bin pc --match sub_0071B6B0
// bin: pc
// va: 0x0071B6B0
// what: Start-up code (a static initializer): sets up the global object at 0x0080C2D4 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00439FA0(int, int, int, int);
};

extern "C" char DAT_00735EFC[];
extern "C" char sub_0072C9B0[];
extern "C" Object DAT_0080C2D4;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_0071B6B0(void)
{
    DAT_0080C2D4.sub_00439FA0((int)DAT_00735EFC, -1, 1, 0);
    sub_0070276E(sub_0072C9B0);
}
