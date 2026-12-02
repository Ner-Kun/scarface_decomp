// verify: python portal/verify.py reports/to_submit/pc_00728440.cpp --va 0x00728440 --bin pc --match sub_00728440
// bin: pc
// va: 0x00728440
// what: Start-up code (a static initializer): sets up the global object at 0x0082DCF0 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00627110(int, int, int, int);
};

extern "C" char DAT_00760E68[];
extern "C" char sub_0072E5A0[];
extern "C" Object DAT_0082DCF0;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00728440(void)
{
    DAT_0082DCF0.sub_00627110((int)DAT_00760E68, -1, 1, 0);
    sub_0070276E(sub_0072E5A0);
}
