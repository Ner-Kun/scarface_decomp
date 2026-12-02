// verify: python portal/verify.py reports/to_submit/pc_007268E0.cpp --va 0x007268E0 --bin pc --match sub_007268E0
// bin: pc
// va: 0x007268E0
// what: Start-up code (a static initializer): sets up the global object at 0x0082BE10 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_006011A0(int, int, int, int);
};

extern "C" char DAT_0075CC98[];
extern "C" char sub_0072DF50[];
extern "C" Object DAT_0082BE10;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_007268E0(void)
{
    DAT_0082BE10.sub_006011A0((int)DAT_0075CC98, -1, 1, 0);
    sub_0070276E(sub_0072DF50);
}
