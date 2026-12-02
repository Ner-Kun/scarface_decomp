// verify: python portal/verify.py reports/to_submit/pc_00726B60.cpp --va 0x00726B60 --bin pc --match sub_00726B60
// bin: pc
// va: 0x00726B60
// what: Start-up code (a static initializer): sets up the global object at 0x0082C074 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00608160(int, int, int, int);
};

extern "C" char DAT_0075DCC4[];
extern "C" char sub_0072E010[];
extern "C" Object DAT_0082C074;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00726B60(void)
{
    DAT_0082C074.sub_00608160((int)DAT_0075DCC4, -1, 1, 0);
    sub_0070276E(sub_0072E010);
}
