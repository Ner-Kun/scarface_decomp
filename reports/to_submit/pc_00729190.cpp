// verify: python portal/verify.py reports/to_submit/pc_00729190.cpp --va 0x00729190 --bin pc --match sub_00729190
// bin: pc
// va: 0x00729190
// what: Start-up code (a static initializer): sets up the global object at 0x0082EC00 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_0063C690(int, int, int, int);
};

extern "C" char DAT_00764C3C[];
extern "C" char sub_0072E820[];
extern "C" Object DAT_0082EC00;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00729190(void)
{
    DAT_0082EC00.sub_0063C690((int)DAT_00764C3C, -1, 1, 0);
    sub_0070276E(sub_0072E820);
}
