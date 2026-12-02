// verify: python portal/verify.py reports/to_submit/pc_00720E50.cpp --va 0x00720E50 --bin pc --match sub_00720E50
// bin: pc
// va: 0x00720E50
// what: Start-up code (a static initializer): sets up the global object at 0x00824D2C and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_005447E0(int, int, int, int);
};

extern "C" char DAT_00745B3C[];
extern "C" char sub_0072D240[];
extern "C" Object DAT_00824D2C;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00720E50(void)
{
    DAT_00824D2C.sub_005447E0((int)DAT_00745B3C, -1, 1, 0);
    sub_0070276E(sub_0072D240);
}
