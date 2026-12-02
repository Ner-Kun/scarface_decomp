// verify: python portal/verify.py reports/to_submit/pc_0071A080.cpp --va 0x0071A080 --bin pc --match sub_0071A080
// bin: pc
// va: 0x0071A080
// what: Start-up code (a static initializer): sets up the global object at 0x007FD4E8 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_0040FE30(int, int, int);
};

extern "C" char DAT_007304D8[];
extern "C" char sub_0040FB60[];
extern "C" char sub_0041E8E0[];
extern "C" char sub_0072C7A0[];
extern "C" Object DAT_007FD4E8;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_0071A080(void)
{
    DAT_007FD4E8.sub_0040FE30((int)DAT_007304D8, (int)sub_0041E8E0, (int)sub_0040FB60);
    sub_0070276E(sub_0072C7A0);
}
