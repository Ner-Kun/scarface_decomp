// verify: python portal/verify.py reports/to_submit/pc_00727DC0.cpp --va 0x00727DC0 --bin pc --match sub_00727DC0
// bin: pc
// va: 0x00727DC0
// what: Start-up code (a static initializer): sets up the global object at 0x0082D6E0 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_006206F0(int, int, int, int);
};

extern "C" char DAT_007606B4[];
extern "C" char sub_0072E380[];
extern "C" Object DAT_0082D6E0;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00727DC0(void)
{
    DAT_0082D6E0.sub_006206F0((int)DAT_007606B4, -1, 1, 0);
    sub_0070276E(sub_0072E380);
}
