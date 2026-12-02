// verify: python portal/verify.py reports/to_submit/pc_00720BF0.cpp --va 0x00720BF0 --bin pc --match sub_00720BF0
// bin: pc
// va: 0x00720BF0
// what: Start-up code (a static initializer): sets up the global object at 0x00824710 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_005262E0(int, int, int, int);
};

extern "C" char DAT_00742360[];
extern "C" char sub_0072D1E0[];
extern "C" Object DAT_00824710;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00720BF0(void)
{
    DAT_00824710.sub_005262E0((int)DAT_00742360, -1, 1, 0);
    sub_0070276E(sub_0072D1E0);
}
