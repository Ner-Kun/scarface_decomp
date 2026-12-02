// verify: python portal/verify.py reports/to_submit/pc_007285C0.cpp --va 0x007285C0 --bin pc --match sub_007285C0
// bin: pc
// va: 0x007285C0
// what: Start-up code (a static initializer): sets up the global object at 0x0082DE50 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00627810(int, int, int, int);
};

extern "C" char DAT_00760F68[];
extern "C" char sub_0072E620[];
extern "C" Object DAT_0082DE50;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_007285C0(void)
{
    DAT_0082DE50.sub_00627810((int)DAT_00760F68, -1, 1, 0);
    sub_0070276E(sub_0072E620);
}
