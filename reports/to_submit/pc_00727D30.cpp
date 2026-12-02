// verify: python portal/verify.py reports/to_submit/pc_00727D30.cpp --va 0x00727D30 --bin pc --match sub_00727D30
// bin: pc
// va: 0x00727D30
// what: Start-up code (a static initializer): sets up the global object at 0x0082D65C and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_0061FF10(int, int, int, int);
};

extern "C" char DAT_0076062C[];
extern "C" char sub_0072E350[];
extern "C" Object DAT_0082D65C;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00727D30(void)
{
    DAT_0082D65C.sub_0061FF10((int)DAT_0076062C, -1, 1, 0);
    sub_0070276E(sub_0072E350);
}
