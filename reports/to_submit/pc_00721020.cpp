// verify: python portal/verify.py reports/to_submit/pc_00721020.cpp --va 0x00721020 --bin pc --match sub_00721020
// bin: pc
// va: 0x00721020
// what: Start-up code (a static initializer): sets up the global object at 0x00824F58 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00558960(int, int, int, int);
};

extern "C" char DAT_007467EC[];
extern "C" char sub_0072D2E0[];
extern "C" Object DAT_00824F58;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00721020(void)
{
    DAT_00824F58.sub_00558960((int)DAT_007467EC, -1, 1, 0);
    sub_0070276E(sub_0072D2E0);
}
