// verify: python portal/verify.py reports/to_submit/pc_007207A0.cpp --va 0x007207A0 --bin pc --match sub_007207A0
// bin: pc
// va: 0x007207A0
// what: Start-up code (a static initializer): sets up the global object at 0x0082431C and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00525D10(int, int, int, int);
};

extern "C" char DAT_00742104[];
extern "C" char sub_0072D070[];
extern "C" Object DAT_0082431C;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_007207A0(void)
{
    DAT_0082431C.sub_00525D10((int)DAT_00742104, -1, 1, 0);
    sub_0070276E(sub_0072D070);
}
