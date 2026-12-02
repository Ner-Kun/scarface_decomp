// verify: python portal/verify.py reports/to_submit/pc_007239F0.cpp --va 0x007239F0 --bin pc --match sub_007239F0
// bin: pc
// va: 0x007239F0
// what: Start-up code (a static initializer): sets up the global object at 0x008285B4 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_005C09A0(int, int, int, int);
};

extern "C" char DAT_00752760[];
extern "C" char sub_0072D870[];
extern "C" Object DAT_008285B4;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_007239F0(void)
{
    DAT_008285B4.sub_005C09A0((int)DAT_00752760, -1, 1, 0);
    sub_0070276E(sub_0072D870);
}
