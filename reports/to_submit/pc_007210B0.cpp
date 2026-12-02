// verify: python portal/verify.py reports/to_submit/pc_007210B0.cpp --va 0x007210B0 --bin pc --match sub_007210B0
// bin: pc
// va: 0x007210B0
// what: Start-up code (a static initializer): sets up the global object at 0x00824FDC and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00558C00(int, int, int, int);
};

extern "C" char DAT_00745378[];
extern "C" char sub_0072D310[];
extern "C" Object DAT_00824FDC;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_007210B0(void)
{
    DAT_00824FDC.sub_00558C00((int)DAT_00745378, -1, 1, 0);
    sub_0070276E(sub_0072D310);
}
