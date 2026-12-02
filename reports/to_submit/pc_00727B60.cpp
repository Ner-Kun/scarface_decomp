// verify: python portal/verify.py reports/to_submit/pc_00727B60.cpp --va 0x00727B60 --bin pc --match sub_00727B60
// bin: pc
// va: 0x00727B60
// what: Start-up code (a static initializer): sets up the global object at 0x0082D4A4 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_0061DCA0(int, int, int, int);
};

extern "C" char DAT_007604D0[];
extern "C" char sub_0072E2C0[];
extern "C" Object DAT_0082D4A4;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00727B60(void)
{
    DAT_0082D4A4.sub_0061DCA0((int)DAT_007604D0, -1, 1, 0);
    sub_0070276E(sub_0072E2C0);
}
