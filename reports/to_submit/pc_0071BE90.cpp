// verify: python portal/verify.py reports/to_submit/pc_0071BE90.cpp --va 0x0071BE90 --bin pc --match sub_0071BE90
// bin: pc
// va: 0x0071BE90
// what: Start-up code (a static initializer): sets up the global object at 0x0080F09C and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_004466B0(int, int, int, int);
};

extern "C" char DAT_00736FE4[];
extern "C" char sub_0072CAE0[];
extern "C" Object DAT_0080F09C;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_0071BE90(void)
{
    DAT_0080F09C.sub_004466B0((int)DAT_00736FE4, -1, 1, 0);
    sub_0070276E(sub_0072CAE0);
}
