// verify: python portal/verify.py reports/to_submit/pc_00728470.cpp --va 0x00728470 --bin pc --match sub_00728470
// bin: pc
// va: 0x00728470
// what: Start-up code (a static initializer): sets up the global object at 0x0082DD1C and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_006271F0(int, int, int, int);
};

extern "C" char DAT_00760E80[];
extern "C" char sub_0072E5B0[];
extern "C" Object DAT_0082DD1C;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00728470(void)
{
    DAT_0082DD1C.sub_006271F0((int)DAT_00760E80, -1, 1, 0);
    sub_0070276E(sub_0072E5B0);
}
