// verify: python portal/verify.py reports/to_submit/pc_00720E80.cpp --va 0x00720E80 --bin pc --match sub_00720E80
// bin: pc
// va: 0x00720E80
// what: Start-up code (a static initializer): sets up the global object at 0x00824DCC and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_005581C0(int, int, int, int);
};

extern "C" char DAT_007466E8[];
extern "C" char sub_0072D260[];
extern "C" Object DAT_00824DCC;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00720E80(void)
{
    DAT_00824DCC.sub_005581C0((int)DAT_007466E8, -1, 1, 0);
    sub_0070276E(sub_0072D260);
}
