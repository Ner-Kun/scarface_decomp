// verify: python portal/verify.py reports/to_submit/pc_00728530.cpp --va 0x00728530 --bin pc --match sub_00728530
// bin: pc
// va: 0x00728530
// what: Start-up code (a static initializer): sets up the global object at 0x0082DDCC and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00627570(int, int, int, int);
};

extern "C" char DAT_00760F00[];
extern "C" char sub_0072E5F0[];
extern "C" Object DAT_0082DDCC;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00728530(void)
{
    DAT_0082DDCC.sub_00627570((int)DAT_00760F00, -1, 1, 0);
    sub_0070276E(sub_0072E5F0);
}
