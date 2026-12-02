// verify: python portal/verify.py reports/to_submit/pc_00725710.cpp --va 0x00725710 --bin pc --match sub_00725710
// bin: pc
// va: 0x00725710
// what: Start-up code (a static initializer): sets up the global object at 0x0082ACF4 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_005E7D10(int, int, int, int);
};

extern "C" char DAT_00759DA0[];
extern "C" char sub_0072DC80[];
extern "C" Object DAT_0082ACF4;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00725710(void)
{
    DAT_0082ACF4.sub_005E7D10((int)DAT_00759DA0, -1, 1, 0);
    sub_0070276E(sub_0072DC80);
}
