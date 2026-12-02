// verify: python portal/verify.py reports/to_submit/pc_0071C120.cpp --va 0x0071C120 --bin pc --match sub_0071C120
// bin: pc
// va: 0x0071C120
// what: Start-up code (a static initializer): sets up the global object at 0x0080F388 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00447220(int, int, int, int);
};

extern "C" char DAT_007370EC[];
extern "C" char sub_0072CB50[];
extern "C" Object DAT_0080F388;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_0071C120(void)
{
    DAT_0080F388.sub_00447220((int)DAT_007370EC, -1, 1, 0);
    sub_0070276E(sub_0072CB50);
}
