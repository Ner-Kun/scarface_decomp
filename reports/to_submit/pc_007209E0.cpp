// verify: python portal/verify.py reports/to_submit/pc_007209E0.cpp --va 0x007209E0 --bin pc --match sub_007209E0
// bin: pc
// va: 0x007209E0
// what: Start-up code (a static initializer): sets up the global object at 0x0082452C and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00525FA0(int, int, int, int);
};

extern "C" char DAT_00742238[];
extern "C" char sub_0072D130[];
extern "C" Object DAT_0082452C;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_007209E0(void)
{
    DAT_0082452C.sub_00525FA0((int)DAT_00742238, -1, 1, 0);
    sub_0070276E(sub_0072D130);
}
