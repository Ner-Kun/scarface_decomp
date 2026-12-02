// verify: python portal/verify.py reports/to_submit/pc_0071C340.cpp --va 0x0071C340 --bin pc --match sub_0071C340
// bin: pc
// va: 0x0071C340
// what: Start-up code (a static initializer): sets up the global object at 0x0080F61C and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00447E10(int, int, int, int);
};

extern "C" char DAT_007371E0[];
extern "C" char sub_0072CB90[];
extern "C" Object DAT_0080F61C;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_0071C340(void)
{
    DAT_0080F61C.sub_00447E10((int)DAT_007371E0, -1, 1, 0);
    sub_0070276E(sub_0072CB90);
}
