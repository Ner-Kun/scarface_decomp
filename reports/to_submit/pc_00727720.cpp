// verify: python portal/verify.py reports/to_submit/pc_00727720.cpp --va 0x00727720 --bin pc --match sub_00727720
// bin: pc
// va: 0x00727720
// what: Start-up code (a static initializer): sets up the global object at 0x0082D000 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00617FD0(int, int, int, int);
};

extern "C" char DAT_0075F484[];
extern "C" char sub_0072E170[];
extern "C" Object DAT_0082D000;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00727720(void)
{
    DAT_0082D000.sub_00617FD0((int)DAT_0075F484, -1, 1, 0);
    sub_0070276E(sub_0072E170);
}
