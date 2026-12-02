// verify: python portal/verify.py reports/to_submit/pc_007286B0.cpp --va 0x007286B0 --bin pc --match sub_007286B0
// bin: pc
// va: 0x007286B0
// what: Start-up code (a static initializer): sets up the global object at 0x0082DF2C and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00627CD0(int, int, int, int);
};

extern "C" char DAT_00761014[];
extern "C" char sub_0072E670[];
extern "C" Object DAT_0082DF2C;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_007286B0(void)
{
    DAT_0082DF2C.sub_00627CD0((int)DAT_00761014, -1, 1, 0);
    sub_0070276E(sub_0072E670);
}
