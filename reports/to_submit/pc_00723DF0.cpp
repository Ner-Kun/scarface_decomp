// verify: python portal/verify.py reports/to_submit/pc_00723DF0.cpp --va 0x00723DF0 --bin pc --match sub_00723DF0
// bin: pc
// va: 0x00723DF0
// what: Start-up code (a static initializer): sets up the global object at 0x00829008 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_005D10F0(int, int, int, int);
};

extern "C" char DAT_00755B14[];
extern "C" char sub_0072D920[];
extern "C" Object DAT_00829008;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00723DF0(void)
{
    DAT_00829008.sub_005D10F0((int)DAT_00755B14, -1, 1, 0);
    sub_0070276E(sub_0072D920);
}
