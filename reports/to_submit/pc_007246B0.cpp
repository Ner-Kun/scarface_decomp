// verify: python portal/verify.py reports/to_submit/pc_007246B0.cpp --va 0x007246B0 --bin pc --match sub_007246B0
// bin: pc
// va: 0x007246B0
// what: Start-up code (a static initializer): sets up the global object at 0x00829A00 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_005D3A60(int, int, int, int);
};

extern "C" char DAT_00755ECC[];
extern "C" char sub_0072DAA0[];
extern "C" Object DAT_00829A00;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_007246B0(void)
{
    DAT_00829A00.sub_005D3A60((int)DAT_00755ECC, -1, 1, 0);
    sub_0070276E(sub_0072DAA0);
}
