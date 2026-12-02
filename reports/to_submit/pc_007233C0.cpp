// verify: python portal/verify.py reports/to_submit/pc_007233C0.cpp --va 0x007233C0 --bin pc --match sub_007233C0
// bin: pc
// va: 0x007233C0
// what: Start-up code (a static initializer): sets up the global object at 0x00827E24 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_005BFA10(int, int, int, int);
};

extern "C" char DAT_007525F4[];
extern "C" char sub_0072D7C0[];
extern "C" Object DAT_00827E24;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_007233C0(void)
{
    DAT_00827E24.sub_005BFA10((int)DAT_007525F4, -1, 1, 0);
    sub_0070276E(sub_0072D7C0);
}
