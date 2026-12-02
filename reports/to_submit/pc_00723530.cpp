// verify: python portal/verify.py reports/to_submit/pc_00723530.cpp --va 0x00723530 --bin pc --match sub_00723530
// bin: pc
// va: 0x00723530
// what: Start-up code (a static initializer): sets up the global object at 0x00827FB0 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_005BFF10(int, int, int, int);
};

extern "C" char DAT_00752698[];
extern "C" char sub_0072D810[];
extern "C" Object DAT_00827FB0;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00723530(void)
{
    DAT_00827FB0.sub_005BFF10((int)DAT_00752698, -1, 1, 0);
    sub_0070276E(sub_0072D810);
}
