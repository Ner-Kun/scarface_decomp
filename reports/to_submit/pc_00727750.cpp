// verify: python portal/verify.py reports/to_submit/pc_00727750.cpp --va 0x00727750 --bin pc --match sub_00727750
// bin: pc
// va: 0x00727750
// what: Start-up code (a static initializer): sets up the global object at 0x0082D02C and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_006181F0(int, int, int, int);
};

extern "C" char DAT_0075F4A8[];
extern "C" char sub_0072E180[];
extern "C" Object DAT_0082D02C;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00727750(void)
{
    DAT_0082D02C.sub_006181F0((int)DAT_0075F4A8, -1, 1, 0);
    sub_0070276E(sub_0072E180);
}
