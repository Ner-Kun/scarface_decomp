// verify: python portal/verify.py reports/to_submit/pc_00723440.cpp --va 0x00723440 --bin pc --match sub_00723440
// bin: pc
// va: 0x00723440
// what: Start-up code (a static initializer): sets up the global object at 0x00827EA8 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_005BFC00(int, int, int, int);
};

extern "C" char DAT_00752654[];
extern "C" char sub_0072D7E0[];
extern "C" Object DAT_00827EA8;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00723440(void)
{
    DAT_00827EA8.sub_005BFC00((int)DAT_00752654, -1, 1, 0);
    sub_0070276E(sub_0072D7E0);
}
