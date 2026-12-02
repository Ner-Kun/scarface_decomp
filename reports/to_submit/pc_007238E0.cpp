// verify: python portal/verify.py reports/to_submit/pc_007238E0.cpp --va 0x007238E0 --bin pc --match sub_007238E0
// bin: pc
// va: 0x007238E0
// what: Start-up code (a static initializer): sets up the global object at 0x00828480 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_005C05F0(int, int, int, int);
};

extern "C" char DAT_00752704[];
extern "C" char sub_0072D840[];
extern "C" Object DAT_00828480;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_007238E0(void)
{
    DAT_00828480.sub_005C05F0((int)DAT_00752704, -1, 1, 0);
    sub_0070276E(sub_0072D840);
}
