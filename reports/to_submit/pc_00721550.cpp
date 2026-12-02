// verify: python portal/verify.py reports/to_submit/pc_00721550.cpp --va 0x00721550 --bin pc --match sub_00721550
// bin: pc
// va: 0x00721550
// what: Start-up code (a static initializer): sets up the global object at 0x00825598 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_0056B1E0(int, int, int, int);
};

extern "C" char DAT_007474D4[];
extern "C" char sub_0072D3A0[];
extern "C" Object DAT_00825598;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00721550(void)
{
    DAT_00825598.sub_0056B1E0((int)DAT_007474D4, -1, 1, 0);
    sub_0070276E(sub_0072D3A0);
}
