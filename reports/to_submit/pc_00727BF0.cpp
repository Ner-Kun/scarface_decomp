// verify: python portal/verify.py reports/to_submit/pc_00727BF0.cpp --va 0x00727BF0 --bin pc --match sub_00727BF0
// bin: pc
// va: 0x00727BF0
// what: Start-up code (a static initializer): sets up the global object at 0x0082D528 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_0061F540(int, int, int, int);
};

extern "C" char DAT_00760530[];
extern "C" char sub_0072E2F0[];
extern "C" Object DAT_0082D528;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00727BF0(void)
{
    DAT_0082D528.sub_0061F540((int)DAT_00760530, -1, 1, 0);
    sub_0070276E(sub_0072E2F0);
}
