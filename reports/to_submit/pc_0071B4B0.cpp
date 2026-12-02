// verify: python portal/verify.py reports/to_submit/pc_0071B4B0.cpp --va 0x0071B4B0 --bin pc --match sub_0071B4B0
// bin: pc
// va: 0x0071B4B0
// what: Start-up code (a static initializer): sets up the global object at 0x0080ABA0 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00435E20(int, int, int);
};

extern "C" char DAT_0073557C[];
extern "C" char sub_00435DD0[];
extern "C" char sub_004E6DA0[];
extern "C" char sub_0072C980[];
extern "C" Object DAT_0080ABA0;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_0071B4B0(void)
{
    DAT_0080ABA0.sub_00435E20((int)DAT_0073557C, (int)sub_004E6DA0, (int)sub_00435DD0);
    sub_0070276E(sub_0072C980);
}
