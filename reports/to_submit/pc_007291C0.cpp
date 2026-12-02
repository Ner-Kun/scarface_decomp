// verify: python portal/verify.py reports/to_submit/pc_007291C0.cpp --va 0x007291C0 --bin pc --match sub_007291C0
// bin: pc
// va: 0x007291C0
// what: Start-up code (a static initializer): sets up the global object at 0x0082EC2C and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_0063C770(int, int, int, int);
};

extern "C" char DAT_00764C58[];
extern "C" char sub_0072E830[];
extern "C" Object DAT_0082EC2C;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_007291C0(void)
{
    DAT_0082EC2C.sub_0063C770((int)DAT_00764C58, -1, 1, 0);
    sub_0070276E(sub_0072E830);
}
