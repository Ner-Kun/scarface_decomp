// verify: python portal/verify.py reports/to_submit/pc_00720710.cpp --va 0x00720710 --bin pc --match sub_00720710
// bin: pc
// va: 0x00720710
// what: Start-up code (a static initializer): sets up the global object at 0x00824298 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00526210(int, int, int, int);
};

extern "C" char DAT_007420C8[];
extern "C" char sub_0072D040[];
extern "C" Object DAT_00824298;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00720710(void)
{
    DAT_00824298.sub_00526210((int)DAT_007420C8, -1, 1, 0);
    sub_0070276E(sub_0072D040);
}
