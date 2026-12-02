// verify: python portal/verify.py reports/to_submit/pc_00722F80.cpp --va 0x00722F80 --bin pc --match sub_00722F80
// bin: pc
// va: 0x00722F80
// what: Start-up code (a static initializer): sets up the global object at 0x00827370 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00593620(int, int, int);
};

extern "C" char DAT_0074A63C[];
extern "C" char sub_0040FB60[];
extern "C" char sub_0041E8E0[];
extern "C" char sub_0072D740[];
extern "C" Object DAT_00827370;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00722F80(void)
{
    DAT_00827370.sub_00593620((int)DAT_0074A63C, (int)sub_0041E8E0, (int)sub_0040FB60);
    sub_0070276E(sub_0072D740);
}
