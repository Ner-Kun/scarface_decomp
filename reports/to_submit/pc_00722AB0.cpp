// verify: python portal/verify.py reports/to_submit/pc_00722AB0.cpp --va 0x00722AB0 --bin pc --match sub_00722AB0
// bin: pc
// va: 0x00722AB0
// what: Start-up code (a static initializer): sets up the global object at 0x00826F64 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_0058A620(int, int, int, int);
};

extern "C" char DAT_007499E4[];
extern "C" char sub_0072D620[];
extern "C" Object DAT_00826F64;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00722AB0(void)
{
    DAT_00826F64.sub_0058A620((int)DAT_007499E4, -1, 1, 0);
    sub_0070276E(sub_0072D620);
}
