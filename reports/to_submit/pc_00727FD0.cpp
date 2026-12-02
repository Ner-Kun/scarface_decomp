// verify: python portal/verify.py reports/to_submit/pc_00727FD0.cpp --va 0x00727FD0 --bin pc --match sub_00727FD0
// bin: pc
// va: 0x00727FD0
// what: Start-up code (a static initializer): sets up the global object at 0x0082D8D0 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00622720(int, int, int, int);
};

extern "C" char DAT_007609B8[];
extern "C" char sub_0072E430[];
extern "C" Object DAT_0082D8D0;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00727FD0(void)
{
    DAT_0082D8D0.sub_00622720((int)DAT_007609B8, -1, 1, 0);
    sub_0070276E(sub_0072E430);
}
