// verify: python portal/verify.py reports/to_submit/pc_00720950.cpp --va 0x00720950 --bin pc --match sub_00720950
// bin: pc
// va: 0x00720950
// what: Start-up code (a static initializer): sets up the global object at 0x008244A8 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_005254C0(int, int, int, int);
};

extern "C" char DAT_007421E4[];
extern "C" char sub_0072D100[];
extern "C" Object DAT_008244A8;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00720950(void)
{
    DAT_008244A8.sub_005254C0((int)DAT_007421E4, -1, 1, 0);
    sub_0070276E(sub_0072D100);
}
