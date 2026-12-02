// verify: python portal/verify.py reports/to_submit/pc_00727CA0.cpp --va 0x00727CA0 --bin pc --match sub_00727CA0
// bin: pc
// va: 0x00727CA0
// what: Start-up code (a static initializer): sets up the global object at 0x0082D5D8 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_0061F910(int, int, int, int);
};

extern "C" char DAT_007605B4[];
extern "C" char sub_0072E320[];
extern "C" Object DAT_0082D5D8;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00727CA0(void)
{
    DAT_0082D5D8.sub_0061F910((int)DAT_007605B4, -1, 1, 0);
    sub_0070276E(sub_0072E320);
}
