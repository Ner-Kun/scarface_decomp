// verify: python portal/verify.py reports/to_submit/pc_00720FC0.cpp --va 0x00720FC0 --bin pc --match sub_00720FC0
// bin: pc
// va: 0x00720FC0
// what: Start-up code (a static initializer): sets up the global object at 0x00824F00 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_005587B0(int, int, int, int);
};

extern "C" char DAT_0073CF48[];
extern "C" char sub_0072D2C0[];
extern "C" Object DAT_00824F00;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00720FC0(void)
{
    DAT_00824F00.sub_005587B0((int)DAT_0073CF48, -1, 1, 0);
    sub_0070276E(sub_0072D2C0);
}
