// verify: python portal/verify.py reports/to_submit/pc_00728B30.cpp --va 0x00728B30 --bin pc --match sub_00728B30
// bin: pc
// va: 0x00728B30
// what: Start-up code (a static initializer): sets up the global object at 0x0082E378 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00634ED0(int, int, int, int);
};

extern "C" char DAT_00764214[];
extern "C" char sub_0072E7A0[];
extern "C" Object DAT_0082E378;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00728B30(void)
{
    DAT_0082E378.sub_00634ED0((int)DAT_00764214, -1, 1, 0);
    sub_0070276E(sub_0072E7A0);
}
