// verify: python portal/verify.py reports/to_submit/pc_007208F0.cpp --va 0x007208F0 --bin pc --match sub_007208F0
// bin: pc
// va: 0x007208F0
// what: Start-up code (a static initializer): sets up the global object at 0x00824450 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_005248D0(int, int, int, int);
};

extern "C" char DAT_0074219C[];
extern "C" char sub_0072D0E0[];
extern "C" Object DAT_00824450;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_007208F0(void)
{
    DAT_00824450.sub_005248D0((int)DAT_0074219C, -1, 1, 0);
    sub_0070276E(sub_0072D0E0);
}
