// verify: python portal/verify.py reports/to_submit/pc_007251F0.cpp --va 0x007251F0 --bin pc --match sub_007251F0
// bin: pc
// va: 0x007251F0
// what: Start-up code (a static initializer): sets up the global object at 0x0082A830 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_005DFB40(int, int, int, int);
};

extern "C" char DAT_00757474[];
extern "C" char sub_0072DB70[];
extern "C" Object DAT_0082A830;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_007251F0(void)
{
    DAT_0082A830.sub_005DFB40((int)DAT_00757474, -1, 1, 0);
    sub_0070276E(sub_0072DB70);
}
