// verify: python portal/verify.py reports/to_submit/pc_00726B90.cpp --va 0x00726B90 --bin pc --match sub_00726B90
// bin: pc
// va: 0x00726B90
// what: Start-up code (a static initializer): sets up the global object at 0x0082C0A0 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00608230(int, int, int, int);
};

extern "C" char DAT_0075DCF4[];
extern "C" char sub_0072E020[];
extern "C" Object DAT_0082C0A0;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00726B90(void)
{
    DAT_0082C0A0.sub_00608230((int)DAT_0075DCF4, -1, 1, 0);
    sub_0070276E(sub_0072E020);
}
