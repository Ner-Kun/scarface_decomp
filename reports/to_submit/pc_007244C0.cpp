// verify: python portal/verify.py reports/to_submit/pc_007244C0.cpp --va 0x007244C0 --bin pc --match sub_007244C0
// bin: pc
// va: 0x007244C0
// what: Start-up code (a static initializer): sets up the global object at 0x00829798 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_005D31A0(int, int, int, int);
};

extern "C" char DAT_00755E50[];
extern "C" char sub_0072DA70[];
extern "C" Object DAT_00829798;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_007244C0(void)
{
    DAT_00829798.sub_005D31A0((int)DAT_00755E50, -1, 1, 0);
    sub_0070276E(sub_0072DA70);
}
