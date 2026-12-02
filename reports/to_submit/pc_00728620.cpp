// verify: python portal/verify.py reports/to_submit/pc_00728620.cpp --va 0x00728620 --bin pc --match sub_00728620
// bin: pc
// va: 0x00728620
// what: Start-up code (a static initializer): sets up the global object at 0x0082DEA8 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_006279D0(int, int, int, int);
};

extern "C" char DAT_00760FA8[];
extern "C" char sub_0072E640[];
extern "C" Object DAT_0082DEA8;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00728620(void)
{
    DAT_0082DEA8.sub_006279D0((int)DAT_00760FA8, -1, 1, 0);
    sub_0070276E(sub_0072E640);
}
