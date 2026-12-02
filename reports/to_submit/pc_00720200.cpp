// verify: python portal/verify.py reports/to_submit/pc_00720200.cpp --va 0x00720200 --bin pc --match sub_00720200
// bin: pc
// va: 0x00720200
// what: Start-up code (a static initializer): sets up the global object at 0x00823DF4 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00524FD0(int, int, int, int);
};

extern "C" char DAT_00741E6C[];
extern "C" char sub_0072CE90[];
extern "C" Object DAT_00823DF4;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00720200(void)
{
    DAT_00823DF4.sub_00524FD0((int)DAT_00741E6C, -1, 1, 0);
    sub_0070276E(sub_0072CE90);
}
