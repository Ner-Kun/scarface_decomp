// verify: python portal/verify.py reports/to_submit/pc_0071B800.cpp --va 0x0071B800 --bin pc --match sub_0071B800
// bin: pc
// va: 0x0071B800
// what: Start-up code (a static initializer): sets up the global object at 0x0080C408 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_0043A6B0(int, int, int, int);
};

extern "C" char DAT_00735F68[];
extern "C" char sub_0072CA20[];
extern "C" Object DAT_0080C408;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_0071B800(void)
{
    DAT_0080C408.sub_0043A6B0((int)DAT_00735F68, -1, 1, 0);
    sub_0070276E(sub_0072CA20);
}
