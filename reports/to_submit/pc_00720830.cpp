// verify: python portal/verify.py reports/to_submit/pc_00720830.cpp --va 0x00720830 --bin pc --match sub_00720830
// bin: pc
// va: 0x00720830
// what: Start-up code (a static initializer): sets up the global object at 0x008243A0 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00525320(int, int, int, int);
};

extern "C" char DAT_00742148[];
extern "C" char sub_0072D0A0[];
extern "C" Object DAT_008243A0;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00720830(void)
{
    DAT_008243A0.sub_00525320((int)DAT_00742148, -1, 1, 0);
    sub_0070276E(sub_0072D0A0);
}
