// verify: python portal/verify.py reports/to_submit/pc_007228F0.cpp --va 0x007228F0 --bin pc --match sub_007228F0
// bin: pc
// va: 0x007228F0
// what: Start-up code (a static initializer): sets up the global object at 0x00826E70 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00589990(int, int, int, int);
};

extern "C" char DAT_0073CFE0[];
extern "C" char sub_0072D5E0[];
extern "C" Object DAT_00826E70;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_007228F0(void)
{
    DAT_00826E70.sub_00589990((int)DAT_0073CFE0, -1, 1, 0);
    sub_0070276E(sub_0072D5E0);
}
