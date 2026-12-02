// verify: python portal/verify.py reports/to_submit/pc_00720AD0.cpp --va 0x00720AD0 --bin pc --match sub_00720AD0
// bin: pc
// va: 0x00720AD0
// what: Start-up code (a static initializer): sets up the global object at 0x00824608 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00525B60(int, int, int, int);
};

extern "C" char DAT_007422C4[];
extern "C" char sub_0072D180[];
extern "C" Object DAT_00824608;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00720AD0(void)
{
    DAT_00824608.sub_00525B60((int)DAT_007422C4, -1, 1, 0);
    sub_0070276E(sub_0072D180);
}
