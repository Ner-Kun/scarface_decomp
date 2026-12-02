// verify: python portal/verify.py reports/to_submit/pc_0071BE20.cpp --va 0x0071BE20 --bin pc --match sub_0071BE20
// bin: pc
// va: 0x0071BE20
// what: Start-up code (a static initializer): sets up the global object at 0x0080F018 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_004464A0(int, int, int, int);
};

extern "C" char DAT_00736FC0[];
extern "C" char sub_0072CAD0[];
extern "C" Object DAT_0080F018;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_0071BE20(void)
{
    DAT_0080F018.sub_004464A0((int)DAT_00736FC0, -1, 1, 0);
    sub_0070276E(sub_0072CAD0);
}
