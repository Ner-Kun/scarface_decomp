// verify: python portal/verify.py reports/to_submit/pc_00723AE0.cpp --va 0x00723AE0 --bin pc --match sub_00723AE0
// bin: pc
// va: 0x00723AE0
// what: Start-up code (a static initializer): sets up the global object at 0x008286BC and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_005C0F10(int, int, int, int);
};

extern "C" char DAT_007527C4[];
extern "C" char sub_0072D8A0[];
extern "C" Object DAT_008286BC;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00723AE0(void)
{
    DAT_008286BC.sub_005C0F10((int)DAT_007527C4, -1, 1, 0);
    sub_0070276E(sub_0072D8A0);
}
