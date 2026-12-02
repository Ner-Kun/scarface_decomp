// verify: python portal/verify.py reports/to_submit/pc_00728C00.cpp --va 0x00728C00 --bin pc --match sub_00728C00
// bin: pc
// va: 0x00728C00
// what: Start-up code (a static initializer): sets up the global object at 0x0082E438 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_006359C0(int, int, int, int);
};

extern "C" char DAT_00764314[];
extern "C" char sub_0072E7D0[];
extern "C" Object DAT_0082E438;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00728C00(void)
{
    DAT_0082E438.sub_006359C0((int)DAT_00764314, -1, 1, 0);
    sub_0070276E(sub_0072E7D0);
}
