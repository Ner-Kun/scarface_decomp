// verify: python portal/verify.py reports/to_submit/pc_00721580.cpp --va 0x00721580 --bin pc --match sub_00721580
// bin: pc
// va: 0x00721580
// what: Start-up code (a static initializer): sets up the global object at 0x008255C4 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_0056B670(int, int, int, int);
};

extern "C" char DAT_00746EFC[];
extern "C" char sub_0072D3B0[];
extern "C" Object DAT_008255C4;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00721580(void)
{
    DAT_008255C4.sub_0056B670((int)DAT_00746EFC, -1, 1, 0);
    sub_0070276E(sub_0072D3B0);
}
