// verify: python portal/verify.py reports/to_submit/pc_007278D0.cpp --va 0x007278D0 --bin pc --match sub_007278D0
// bin: pc
// va: 0x007278D0
// what: Start-up code (a static initializer): sets up the global object at 0x0082D18C and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00618CF0(int, int, int, int);
};

extern "C" char DAT_0075F5BC[];
extern "C" char sub_0072E200[];
extern "C" Object DAT_0082D18C;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_007278D0(void)
{
    DAT_0082D18C.sub_00618CF0((int)DAT_0075F5BC, -1, 1, 0);
    sub_0070276E(sub_0072E200);
}
