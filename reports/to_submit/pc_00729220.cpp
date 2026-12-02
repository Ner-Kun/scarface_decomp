// verify: python portal/verify.py reports/to_submit/pc_00729220.cpp --va 0x00729220 --bin pc --match sub_00729220
// bin: pc
// va: 0x00729220
// what: Start-up code (a static initializer): sets up the global object at 0x0082EC84 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_0063CC20(int, int, int, int);
};

extern "C" char DAT_00764D2C[];
extern "C" char sub_0072E850[];
extern "C" Object DAT_0082EC84;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00729220(void)
{
    DAT_0082EC84.sub_0063CC20((int)DAT_00764D2C, -1, 1, 0);
    sub_0070276E(sub_0072E850);
}
