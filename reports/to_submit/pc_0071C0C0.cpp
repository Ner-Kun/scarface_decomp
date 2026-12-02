// verify: python portal/verify.py reports/to_submit/pc_0071C0C0.cpp --va 0x0071C0C0 --bin pc --match sub_0071C0C0
// bin: pc
// va: 0x0071C0C0
// what: Start-up code (a static initializer): sets up the global object at 0x0080F330 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00447080(int, int, int, int);
};

extern "C" char DAT_00737098[];
extern "C" char sub_0072CB30[];
extern "C" Object DAT_0080F330;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_0071C0C0(void)
{
    DAT_0080F330.sub_00447080((int)DAT_00737098, -1, 1, 0);
    sub_0070276E(sub_0072CB30);
}
