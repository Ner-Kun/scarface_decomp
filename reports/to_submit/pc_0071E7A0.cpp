// verify: python portal/verify.py reports/to_submit/pc_0071E7A0.cpp --va 0x0071E7A0 --bin pc --match sub_0071E7A0
// bin: pc
// va: 0x0071E7A0
// what: Start-up code (a static initializer): sets up the global object at 0x0081D6B0 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_004BB9D0(int, int, int, int);
};

extern "C" char DAT_0073C1E8[];
extern "C" char sub_0072CD60[];
extern "C" Object DAT_0081D6B0;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_0071E7A0(void)
{
    DAT_0081D6B0.sub_004BB9D0((int)DAT_0073C1E8, -1, 1, 0);
    sub_0070276E(sub_0072CD60);
}
