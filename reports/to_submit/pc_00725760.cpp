// verify: python portal/verify.py reports/to_submit/pc_00725760.cpp --va 0x00725760 --bin pc --match sub_00725760
// bin: pc
// va: 0x00725760
// what: Start-up code (a static initializer): sets up the global object at 0x0082AD4C and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_005E7DF0(int, int, int, int);
};

extern "C" char DAT_00759DB0[];
extern "C" char sub_0072DC90[];
extern "C" Object DAT_0082AD4C;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00725760(void)
{
    DAT_0082AD4C.sub_005E7DF0((int)DAT_00759DB0, -1, 1, 0);
    sub_0070276E(sub_0072DC90);
}
