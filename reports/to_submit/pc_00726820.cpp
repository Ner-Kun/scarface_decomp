// verify: python portal/verify.py reports/to_submit/pc_00726820.cpp --va 0x00726820 --bin pc --match sub_00726820
// bin: pc
// va: 0x00726820
// what: Start-up code (a static initializer): sets up the global object at 0x0082BD60 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00600E20(int, int, int, int);
};

extern "C" char DAT_0075CC40[];
extern "C" char sub_0072DF10[];
extern "C" Object DAT_0082BD60;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00726820(void)
{
    DAT_0082BD60.sub_00600E20((int)DAT_0075CC40, -1, 1, 0);
    sub_0070276E(sub_0072DF10);
}
