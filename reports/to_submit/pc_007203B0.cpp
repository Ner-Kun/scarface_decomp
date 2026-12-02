// verify: python portal/verify.py reports/to_submit/pc_007203B0.cpp --va 0x007203B0 --bin pc --match sub_007203B0
// bin: pc
// va: 0x007203B0
// what: Start-up code (a static initializer): sets up the global object at 0x00823F80 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00525660(int, int, int, int);
};

extern "C" char DAT_00741F34[];
extern "C" char sub_0072CF20[];
extern "C" Object DAT_00823F80;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_007203B0(void)
{
    DAT_00823F80.sub_00525660((int)DAT_00741F34, -1, 1, 0);
    sub_0070276E(sub_0072CF20);
}
