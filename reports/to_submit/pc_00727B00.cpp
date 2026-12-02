// verify: python portal/verify.py reports/to_submit/pc_00727B00.cpp --va 0x00727B00 --bin pc --match sub_00727B00
// bin: pc
// va: 0x00727B00
// what: Start-up code (a static initializer): sets up the global object at 0x0082D44C and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_0061D800(int, int, int, int);
};

extern "C" char DAT_0076046C[];
extern "C" char sub_0072E2A0[];
extern "C" Object DAT_0082D44C;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00727B00(void)
{
    DAT_0082D44C.sub_0061D800((int)DAT_0076046C, -1, 1, 0);
    sub_0070276E(sub_0072E2A0);
}
