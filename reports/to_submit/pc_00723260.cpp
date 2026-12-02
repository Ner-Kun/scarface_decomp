// verify: python portal/verify.py reports/to_submit/pc_00723260.cpp --va 0x00723260 --bin pc --match sub_00723260
// bin: pc
// va: 0x00723260
// what: Start-up code (a static initializer): sets up the global object at 0x00827C6C and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_005BF7D0(int, int, int, int);
};

extern "C" char DAT_007525B4[];
extern "C" char sub_0072D7A0[];
extern "C" Object DAT_00827C6C;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00723260(void)
{
    DAT_00827C6C.sub_005BF7D0((int)DAT_007525B4, -1, 1, 0);
    sub_0070276E(sub_0072D7A0);
}
