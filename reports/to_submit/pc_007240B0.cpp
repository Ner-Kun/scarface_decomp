// verify: python portal/verify.py reports/to_submit/pc_007240B0.cpp --va 0x007240B0 --bin pc --match sub_007240B0
// bin: pc
// va: 0x007240B0
// what: Start-up code (a static initializer): sets up the global object at 0x008292C8 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_005D2520(int, int, int, int);
};

extern "C" char DAT_00755D34[];
extern "C" char sub_0072D9E0[];
extern "C" Object DAT_008292C8;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_007240B0(void)
{
    DAT_008292C8.sub_005D2520((int)DAT_00755D34, -1, 1, 0);
    sub_0070276E(sub_0072D9E0);
}
