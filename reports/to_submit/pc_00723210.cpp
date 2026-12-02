// verify: python portal/verify.py reports/to_submit/pc_00723210.cpp --va 0x00723210 --bin pc --match sub_00723210
// bin: pc
// va: 0x00723210
// what: Start-up code (a static initializer): sets up the global object at 0x00827C14 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_005BF5D0(int, int, int, int);
};

extern "C" char DAT_00752594[];
extern "C" char sub_0072D790[];
extern "C" Object DAT_00827C14;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00723210(void)
{
    DAT_00827C14.sub_005BF5D0((int)DAT_00752594, -1, 1, 0);
    sub_0070276E(sub_0072D790);
}
