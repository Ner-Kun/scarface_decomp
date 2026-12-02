// verify: python portal/verify.py reports/to_submit/pc_00728B00.cpp --va 0x00728B00 --bin pc --match sub_00728B00
// bin: pc
// va: 0x00728B00
// what: Start-up code (a static initializer): sets up the global object at 0x0082E33C and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00634D40(int, int, int, int);
};

extern "C" char DAT_007641F0[];
extern "C" char sub_0072E790[];
extern "C" Object DAT_0082E33C;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00728B00(void)
{
    DAT_0082E33C.sub_00634D40((int)DAT_007641F0, -1, 1, 0);
    sub_0070276E(sub_0072E790);
}
