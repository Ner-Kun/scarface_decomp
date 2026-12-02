// verify: python portal/verify.py reports/to_submit/pc_00720C40.cpp --va 0x00720C40 --bin pc --match sub_00720C40
// bin: pc
// va: 0x00720C40
// what: Start-up code (a static initializer): sets up the global object at 0x00824768 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_005280D0(int, int, int, int);
};

extern "C" char DAT_007423E8[];
extern "C" char sub_0072D1F0[];
extern "C" Object DAT_00824768;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00720C40(void)
{
    DAT_00824768.sub_005280D0((int)DAT_007423E8, -1, 1, 0);
    sub_0070276E(sub_0072D1F0);
}
