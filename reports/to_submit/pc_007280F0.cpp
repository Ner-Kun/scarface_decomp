// verify: python portal/verify.py reports/to_submit/pc_007280F0.cpp --va 0x007280F0 --bin pc --match sub_007280F0
// bin: pc
// va: 0x007280F0
// what: Start-up code (a static initializer): sets up the global object at 0x0082D9D8 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00624770(int, int, int, int);
};

extern "C" char DAT_00760B8C[];
extern "C" char sub_0072E490[];
extern "C" Object DAT_0082D9D8;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_007280F0(void)
{
    DAT_0082D9D8.sub_00624770((int)DAT_00760B8C, -1, 1, 0);
    sub_0070276E(sub_0072E490);
}
