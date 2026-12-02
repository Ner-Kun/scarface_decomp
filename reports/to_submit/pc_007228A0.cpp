// verify: python portal/verify.py reports/to_submit/pc_007228A0.cpp --va 0x007228A0 --bin pc --match sub_007228A0
// bin: pc
// va: 0x007228A0
// what: Start-up code (a static initializer): sets up the global object at 0x00826E18 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_005898E0(int, int, int, int);
};

extern "C" char DAT_0073CFC4[];
extern "C" char sub_0072D5D0[];
extern "C" Object DAT_00826E18;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_007228A0(void)
{
    DAT_00826E18.sub_005898E0((int)DAT_0073CFC4, -1, 1, 0);
    sub_0070276E(sub_0072D5D0);
}
