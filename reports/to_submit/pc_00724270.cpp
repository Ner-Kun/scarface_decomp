// verify: python portal/verify.py reports/to_submit/pc_00724270.cpp --va 0x00724270 --bin pc --match sub_00724270
// bin: pc
// va: 0x00724270
// what: Start-up code (a static initializer): sets up the global object at 0x008294D8 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_005D2C10(int, int, int, int);
};

extern "C" char DAT_00755DB4[];
extern "C" char sub_0072DA20[];
extern "C" Object DAT_008294D8;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00724270(void)
{
    DAT_008294D8.sub_005D2C10((int)DAT_00755DB4, -1, 1, 0);
    sub_0070276E(sub_0072DA20);
}
