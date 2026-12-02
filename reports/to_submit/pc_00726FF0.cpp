// verify: python portal/verify.py reports/to_submit/pc_00726FF0.cpp --va 0x00726FF0 --bin pc --match sub_00726FF0
// bin: pc
// va: 0x00726FF0
// what: Start-up code (a static initializer): sets up the global object at 0x0082C5F4 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00609270(int, int, int, int);
};

extern "C" char DAT_0075DE44[];
extern "C" char sub_0072E0A0[];
extern "C" Object DAT_0082C5F4;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00726FF0(void)
{
    DAT_0082C5F4.sub_00609270((int)DAT_0075DE44, -1, 1, 0);
    sub_0070276E(sub_0072E0A0);
}
