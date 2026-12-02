// verify: python portal/verify.py reports/to_submit/pc_00727CD0.cpp --va 0x00727CD0 --bin pc --match sub_00727CD0
// bin: pc
// va: 0x00727CD0
// what: Start-up code (a static initializer): sets up the global object at 0x0082D604 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_0061FA00(int, int, int, int);
};

extern "C" char DAT_007605D4[];
extern "C" char sub_0072E330[];
extern "C" Object DAT_0082D604;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00727CD0(void)
{
    DAT_0082D604.sub_0061FA00((int)DAT_007605D4, -1, 1, 0);
    sub_0070276E(sub_0072E330);
}
