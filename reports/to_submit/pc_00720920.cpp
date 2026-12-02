// verify: python portal/verify.py reports/to_submit/pc_00720920.cpp --va 0x00720920 --bin pc --match sub_00720920
// bin: pc
// va: 0x00720920
// what: Start-up code (a static initializer): sets up the global object at 0x0082447C and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_005253F0(int, int, int, int);
};

extern "C" char DAT_007421CC[];
extern "C" char sub_0072D0F0[];
extern "C" Object DAT_0082447C;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00720920(void)
{
    DAT_0082447C.sub_005253F0((int)DAT_007421CC, -1, 1, 0);
    sub_0070276E(sub_0072D0F0);
}
