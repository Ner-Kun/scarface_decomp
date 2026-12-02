// verify: python portal/verify.py reports/to_submit/pc_007227E0.cpp --va 0x007227E0 --bin pc --match sub_007227E0
// bin: pc
// va: 0x007227E0
// what: Start-up code (a static initializer): sets up the global object at 0x00826D68 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_005895F0(int, int, int, int);
};

extern "C" char DAT_00749994[];
extern "C" char sub_0072D590[];
extern "C" Object DAT_00826D68;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_007227E0(void)
{
    DAT_00826D68.sub_005895F0((int)DAT_00749994, -1, 1, 0);
    sub_0070276E(sub_0072D590);
}
