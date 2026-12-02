// verify: python portal/verify.py reports/to_submit/pc_00729BD0.cpp --va 0x00729BD0 --bin pc --match sub_00729BD0
// bin: pc
// va: 0x00729BD0
// what: Start-up code (a static initializer): sets up the global object at 0x0082F6A8 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00641F90(int, int, int, int);
};

extern "C" char DAT_00765CD4[];
extern "C" char sub_0072E870[];
extern "C" Object DAT_0082F6A8;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00729BD0(void)
{
    DAT_0082F6A8.sub_00641F90((int)DAT_00765CD4, -1, 1, 0);
    sub_0070276E(sub_0072E870);
}
