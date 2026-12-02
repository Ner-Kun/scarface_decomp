// verify: python portal/verify.py reports/to_submit/pc_00728770.cpp --va 0x00728770 --bin pc --match sub_00728770
// bin: pc
// va: 0x00728770
// what: Start-up code (a static initializer): sets up the global object at 0x0082DFDC and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_006295A0(int, int, int, int);
};

extern "C" char DAT_007611F0[];
extern "C" char sub_0072E6B0[];
extern "C" Object DAT_0082DFDC;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00728770(void)
{
    DAT_0082DFDC.sub_006295A0((int)DAT_007611F0, -1, 1, 0);
    sub_0070276E(sub_0072E6B0);
}
