// verify: python portal/verify.py reports/to_submit/pc_00720560.cpp --va 0x00720560 --bin pc --match sub_00720560
// bin: pc
// va: 0x00720560
// what: Start-up code (a static initializer): sets up the global object at 0x0082410C and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00524800(int, int, int, int);
};

extern "C" char DAT_00741FE8[];
extern "C" char sub_0072CFB0[];
extern "C" Object DAT_0082410C;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00720560(void)
{
    DAT_0082410C.sub_00524800((int)DAT_00741FE8, -1, 1, 0);
    sub_0070276E(sub_0072CFB0);
}
