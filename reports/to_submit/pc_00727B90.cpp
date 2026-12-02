// verify: python portal/verify.py reports/to_submit/pc_00727B90.cpp --va 0x00727B90 --bin pc --match sub_00727B90
// bin: pc
// va: 0x00727B90
// what: Start-up code (a static initializer): sets up the global object at 0x0082D4D0 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_0061DD90(int, int, int, int);
};

extern "C" char DAT_007604E0[];
extern "C" char sub_0072E2D0[];
extern "C" Object DAT_0082D4D0;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00727B90(void)
{
    DAT_0082D4D0.sub_0061DD90((int)DAT_007604E0, -1, 1, 0);
    sub_0070276E(sub_0072E2D0);
}
