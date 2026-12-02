// verify: python portal/verify.py reports/to_submit/pc_0071A200.cpp --va 0x0071A200 --bin pc --match sub_0071A200
// bin: pc
// va: 0x0071A200
// what: Start-up code (a static initializer): sets up the global object at 0x007FD614 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_0041EA40(int, int, int);
};

extern "C" char DAT_007324CC[];
extern "C" char sub_0041E9C0[];
extern "C" char sub_0041E9D0[];
extern "C" char sub_0072C820[];
extern "C" Object DAT_007FD614;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_0071A200(void)
{
    DAT_007FD614.sub_0041EA40((int)DAT_007324CC, (int)sub_0041E9C0, (int)sub_0041E9D0);
    sub_0070276E(sub_0072C820);
}
