// verify: python portal/verify.py reports/to_submit/pc_00727FA0.cpp --va 0x00727FA0 --bin pc --match sub_00727FA0
// bin: pc
// va: 0x00727FA0
// what: Start-up code (a static initializer): sets up the global object at 0x0082D8A4 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00622640(int, int, int, int);
};

extern "C" char DAT_0076099C[];
extern "C" char sub_0072E420[];
extern "C" Object DAT_0082D8A4;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00727FA0(void)
{
    DAT_0082D8A4.sub_00622640((int)DAT_0076099C, -1, 1, 0);
    sub_0070276E(sub_0072E420);
}
