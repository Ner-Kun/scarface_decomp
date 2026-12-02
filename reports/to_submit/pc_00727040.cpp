// verify: python portal/verify.py reports/to_submit/pc_00727040.cpp --va 0x00727040 --bin pc --match sub_00727040
// bin: pc
// va: 0x00727040
// what: Start-up code (a static initializer): sets up the global object at 0x0082C650 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00609610(int, int, int, int);
};

extern "C" char DAT_0075DEA0[];
extern "C" char sub_0072E0B0[];
extern "C" Object DAT_0082C650;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00727040(void)
{
    DAT_0082C650.sub_00609610((int)DAT_0075DEA0, -1, 1, 0);
    sub_0070276E(sub_0072E0B0);
}
