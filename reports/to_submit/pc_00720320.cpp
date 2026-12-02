// verify: python portal/verify.py reports/to_submit/pc_00720320.cpp --va 0x00720320 --bin pc --match sub_00720320
// bin: pc
// va: 0x00720320
// what: Start-up code (a static initializer): sets up the global object at 0x00823EFC and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_005258D0(int, int, int, int);
};

extern "C" char DAT_00741EF0[];
extern "C" char sub_0072CEF0[];
extern "C" Object DAT_00823EFC;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00720320(void)
{
    DAT_00823EFC.sub_005258D0((int)DAT_00741EF0, -1, 1, 0);
    sub_0070276E(sub_0072CEF0);
}
