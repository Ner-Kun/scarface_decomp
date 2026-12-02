// verify: python portal/verify.py reports/to_submit/pc_007264D0.cpp --va 0x007264D0 --bin pc --match sub_007264D0
// bin: pc
// va: 0x007264D0
// what: Start-up code (a static initializer): sets up the global object at 0x0082B98C and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_005F0D20(int, int, int, int);
};

extern "C" char DAT_0075B0D8[];
extern "C" char sub_0072DE00[];
extern "C" Object DAT_0082B98C;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_007264D0(void)
{
    DAT_0082B98C.sub_005F0D20((int)DAT_0075B0D8, -1, 1, 0);
    sub_0070276E(sub_0072DE00);
}
