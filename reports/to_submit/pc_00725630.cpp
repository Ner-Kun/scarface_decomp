// verify: python portal/verify.py reports/to_submit/pc_00725630.cpp --va 0x00725630 --bin pc --match sub_00725630
// bin: pc
// va: 0x00725630
// what: Start-up code (a static initializer): sets up the global object at 0x0082ACAC and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_005E6630(int, int, int, int);
};

extern "C" char DAT_00759B04[];
extern "C" char sub_0072DC70[];
extern "C" Object DAT_0082ACAC;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00725630(void)
{
    DAT_0082ACAC.sub_005E6630((int)DAT_00759B04, -1, 1, 0);
    sub_0070276E(sub_0072DC70);
}
