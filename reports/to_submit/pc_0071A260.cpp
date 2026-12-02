// verify: python portal/verify.py reports/to_submit/pc_0071A260.cpp --va 0x0071A260 --bin pc --match sub_0071A260
// bin: pc
// va: 0x0071A260
// what: Start-up code (a static initializer): sets up the global object at 0x007FD68C and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_0041ECE0(int, int, int);
};

extern "C" char DAT_007325A0[];
extern "C" char sub_0041ECC0[];
extern "C" char sub_004E6DA0[];
extern "C" char sub_0072C860[];
extern "C" Object DAT_007FD68C;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_0071A260(void)
{
    DAT_007FD68C.sub_0041ECE0((int)DAT_007325A0, (int)sub_004E6DA0, (int)sub_0041ECC0);
    sub_0070276E(sub_0072C860);
}
