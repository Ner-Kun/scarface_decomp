// verify: python portal/verify.py reports/to_submit/pc_00720F60.cpp --va 0x00720F60 --bin pc --match sub_00720F60
// bin: pc
// va: 0x00720F60
// what: Start-up code (a static initializer): sets up the global object at 0x00824EA8 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00558590(int, int, int, int);
};

extern "C" char DAT_00746764[];
extern "C" char sub_0072D2A0[];
extern "C" Object DAT_00824EA8;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00720F60(void)
{
    DAT_00824EA8.sub_00558590((int)DAT_00746764, -1, 1, 0);
    sub_0070276E(sub_0072D2A0);
}
