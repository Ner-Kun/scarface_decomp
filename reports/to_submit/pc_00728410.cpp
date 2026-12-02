// verify: python portal/verify.py reports/to_submit/pc_00728410.cpp --va 0x00728410 --bin pc --match sub_00728410
// bin: pc
// va: 0x00728410
// what: Start-up code (a static initializer): sets up the global object at 0x0082DCC4 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00627030(int, int, int, int);
};

extern "C" char DAT_00760E58[];
extern "C" char sub_0072E590[];
extern "C" Object DAT_0082DCC4;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00728410(void)
{
    DAT_0082DCC4.sub_00627030((int)DAT_00760E58, -1, 1, 0);
    sub_0070276E(sub_0072E590);
}
