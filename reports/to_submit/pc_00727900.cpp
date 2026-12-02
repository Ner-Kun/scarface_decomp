// verify: python portal/verify.py reports/to_submit/pc_00727900.cpp --va 0x00727900 --bin pc --match sub_00727900
// bin: pc
// va: 0x00727900
// what: Start-up code (a static initializer): sets up the global object at 0x0082D1B8 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00618DD0(int, int, int, int);
};

extern "C" char DAT_0075F5DC[];
extern "C" char sub_0072E210[];
extern "C" Object DAT_0082D1B8;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00727900(void)
{
    DAT_0082D1B8.sub_00618DD0((int)DAT_0075F5DC, -1, 1, 0);
    sub_0070276E(sub_0072E210);
}
