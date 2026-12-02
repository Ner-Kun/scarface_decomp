// verify: python portal/verify.py reports/to_submit/pc_00729160.cpp --va 0x00729160 --bin pc --match sub_00729160
// bin: pc
// va: 0x00729160
// what: Start-up code (a static initializer): sets up the global object at 0x0082EBD4 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_0063C5B0(int, int, int, int);
};

extern "C" char DAT_00764C24[];
extern "C" char sub_0072E810[];
extern "C" Object DAT_0082EBD4;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00729160(void)
{
    DAT_0082EBD4.sub_0063C5B0((int)DAT_00764C24, -1, 1, 0);
    sub_0070276E(sub_0072E810);
}
