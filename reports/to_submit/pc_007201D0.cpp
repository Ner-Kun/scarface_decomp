// verify: python portal/verify.py reports/to_submit/pc_007201D0.cpp --va 0x007201D0 --bin pc --match sub_007201D0
// bin: pc
// va: 0x007201D0
// what: Start-up code (a static initializer): sets up the global object at 0x00823DC8 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00524F20(int, int, int, int);
};

extern "C" char DAT_00741E5C[];
extern "C" char sub_0072CE80[];
extern "C" Object DAT_00823DC8;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_007201D0(void)
{
    DAT_00823DC8.sub_00524F20((int)DAT_00741E5C, -1, 1, 0);
    sub_0070276E(sub_0072CE80);
}
