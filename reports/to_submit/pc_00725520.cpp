// verify: python portal/verify.py reports/to_submit/pc_00725520.cpp --va 0x00725520 --bin pc --match sub_00725520
// bin: pc
// va: 0x00725520
// what: Start-up code (a static initializer): sets up the global object at 0x0082ABA4 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_005E6A90(int, int, int, int);
};

extern "C" char DAT_00759A84[];
extern "C" char sub_0072DC20[];
extern "C" Object DAT_0082ABA4;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00725520(void)
{
    DAT_0082ABA4.sub_005E6A90((int)DAT_00759A84, -1, 1, 0);
    sub_0070276E(sub_0072DC20);
}
