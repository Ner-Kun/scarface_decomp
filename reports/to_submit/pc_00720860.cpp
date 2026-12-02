// verify: python portal/verify.py reports/to_submit/pc_00720860.cpp --va 0x00720860 --bin pc --match sub_00720860
// bin: pc
// va: 0x00720860
// what: Start-up code (a static initializer): sets up the global object at 0x008243CC and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00524210(int, int, int, int);
};

extern "C" char DAT_0074215C[];
extern "C" char sub_0072D0B0[];
extern "C" Object DAT_008243CC;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00720860(void)
{
    DAT_008243CC.sub_00524210((int)DAT_0074215C, -1, 1, 0);
    sub_0070276E(sub_0072D0B0);
}
