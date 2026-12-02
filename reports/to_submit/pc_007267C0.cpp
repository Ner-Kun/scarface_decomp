// verify: python portal/verify.py reports/to_submit/pc_007267C0.cpp --va 0x007267C0 --bin pc --match sub_007267C0
// bin: pc
// va: 0x007267C0
// what: Start-up code (a static initializer): sets up the global object at 0x0082BD08 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00600C40(int, int, int, int);
};

extern "C" char DAT_0075CC04[];
extern "C" char sub_0072DEF0[];
extern "C" Object DAT_0082BD08;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_007267C0(void)
{
    DAT_0082BD08.sub_00600C40((int)DAT_0075CC04, -1, 1, 0);
    sub_0070276E(sub_0072DEF0);
}
