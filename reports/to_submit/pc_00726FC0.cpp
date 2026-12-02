// verify: python portal/verify.py reports/to_submit/pc_00726FC0.cpp --va 0x00726FC0 --bin pc --match sub_00726FC0
// bin: pc
// va: 0x00726FC0
// what: Start-up code (a static initializer): sets up the global object at 0x0082C5C8 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00609170(int, int, int, int);
};

extern "C" char DAT_0075DE1C[];
extern "C" char sub_0072E090[];
extern "C" Object DAT_0082C5C8;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00726FC0(void)
{
    DAT_0082C5C8.sub_00609170((int)DAT_0075DE1C, -1, 1, 0);
    sub_0070276E(sub_0072E090);
}
