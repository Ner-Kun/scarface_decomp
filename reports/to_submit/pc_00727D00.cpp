// verify: python portal/verify.py reports/to_submit/pc_00727D00.cpp --va 0x00727D00 --bin pc --match sub_00727D00
// bin: pc
// va: 0x00727D00
// what: Start-up code (a static initializer): sets up the global object at 0x0082D630 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_0061FE30(int, int, int, int);
};

extern "C" char DAT_007605FC[];
extern "C" char sub_0072E340[];
extern "C" Object DAT_0082D630;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00727D00(void)
{
    DAT_0082D630.sub_0061FE30((int)DAT_007605FC, -1, 1, 0);
    sub_0070276E(sub_0072E340);
}
