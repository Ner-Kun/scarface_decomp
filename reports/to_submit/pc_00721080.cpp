// verify: python portal/verify.py reports/to_submit/pc_00721080.cpp --va 0x00721080 --bin pc --match sub_00721080
// bin: pc
// va: 0x00721080
// what: Start-up code (a static initializer): sets up the global object at 0x00824FB0 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00558B20(int, int, int, int);
};

extern "C" char DAT_00746814[];
extern "C" char sub_0072D300[];
extern "C" Object DAT_00824FB0;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00721080(void)
{
    DAT_00824FB0.sub_00558B20((int)DAT_00746814, -1, 1, 0);
    sub_0070276E(sub_0072D300);
}
