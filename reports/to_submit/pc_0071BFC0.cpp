// verify: python portal/verify.py reports/to_submit/pc_0071BFC0.cpp --va 0x0071BFC0 --bin pc --match sub_0071BFC0
// bin: pc
// va: 0x0071BFC0
// what: Start-up code (a static initializer): sets up the global object at 0x0080F228 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_004468D0(int, int, int, int);
};

extern "C" char DAT_00736FFC[];
extern "C" char sub_0072CAF0[];
extern "C" Object DAT_0080F228;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_0071BFC0(void)
{
    DAT_0080F228.sub_004468D0((int)DAT_00736FFC, -1, 1, 0);
    sub_0070276E(sub_0072CAF0);
}
