// verify: python portal/verify.py reports/to_submit/pc_00720590.cpp --va 0x00720590 --bin pc --match sub_00720590
// bin: pc
// va: 0x00720590
// what: Start-up code (a static initializer): sets up the global object at 0x00824138 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00525F00(int, int, int, int);
};

extern "C" char DAT_00742004[];
extern "C" char sub_0072CFC0[];
extern "C" Object DAT_00824138;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00720590(void)
{
    DAT_00824138.sub_00525F00((int)DAT_00742004, -1, 1, 0);
    sub_0070276E(sub_0072CFC0);
}
