// verify: python portal/verify.py reports/to_submit/pc_0071BDD0.cpp --va 0x0071BDD0 --bin pc --match sub_0071BDD0
// bin: pc
// va: 0x0071BDD0
// what: Start-up code (a static initializer): sets up the global object at 0x0080EFC0 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00445D60(int, int, int, int);
};

extern "C" char DAT_00736774[];
extern "C" char sub_0072CAC0[];
extern "C" Object DAT_0080EFC0;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_0071BDD0(void)
{
    DAT_0080EFC0.sub_00445D60((int)DAT_00736774, -1, 1, 0);
    sub_0070276E(sub_0072CAC0);
}
