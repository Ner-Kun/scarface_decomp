// verify: python portal/verify.py reports/to_submit/pc_00727930.cpp --va 0x00727930 --bin pc --match sub_00727930
// bin: pc
// va: 0x00727930
// what: Start-up code (a static initializer): sets up the global object at 0x0082D1F0 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00619570(int, int, int, int);
};

extern "C" char DAT_0075F63C[];
extern "C" char sub_0072E220[];
extern "C" Object DAT_0082D1F0;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00727930(void)
{
    DAT_0082D1F0.sub_00619570((int)DAT_0075F63C, -1, 1, 0);
    sub_0070276E(sub_0072E220);
}
