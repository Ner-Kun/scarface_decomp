// verify: python portal/verify.py reports/to_submit/pc_0071AE10.cpp --va 0x0071AE10 --bin pc --match sub_0071AE10
// bin: pc
// va: 0x0071AE10
// what: Start-up code (a static initializer): sets up the global object at 0x0080A2B8 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_0042F690(int, int, int, int);
};

extern "C" char DAT_00733A4C[];
extern "C" char sub_0072C950[];
extern "C" Object DAT_0080A2B8;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_0071AE10(void)
{
    DAT_0080A2B8.sub_0042F690((int)DAT_00733A4C, -1, 1, 0);
    sub_0070276E(sub_0072C950);
}
