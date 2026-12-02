// verify: python portal/verify.py reports/to_submit/pc_00721230.cpp --va 0x00721230 --bin pc --match sub_00721230
// bin: pc
// va: 0x00721230
// what: Start-up code (a static initializer): sets up the global object at 0x008250CC and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_0055A6B0(int, int, int, int);
};

extern "C" char DAT_00746BD0[];
extern "C" char sub_0072D350[];
extern "C" Object DAT_008250CC;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00721230(void)
{
    DAT_008250CC.sub_0055A6B0((int)DAT_00746BD0, -1, 1, 0);
    sub_0070276E(sub_0072D350);
}
