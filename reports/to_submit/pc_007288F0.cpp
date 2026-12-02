// verify: python portal/verify.py reports/to_submit/pc_007288F0.cpp --va 0x007288F0 --bin pc --match sub_007288F0
// bin: pc
// va: 0x007288F0
// what: Start-up code (a static initializer): sets up the global object at 0x0082E13C and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00630840(int, int, int, int);
};

extern "C" char DAT_007634E0[];
extern "C" char sub_0072E730[];
extern "C" Object DAT_0082E13C;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_007288F0(void)
{
    DAT_0082E13C.sub_00630840((int)DAT_007634E0, -1, 1, 0);
    sub_0070276E(sub_0072E730);
}
