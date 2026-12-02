// verify: python portal/verify.py reports/to_submit/pc_007213B0.cpp --va 0x007213B0 --bin pc --match sub_007213B0
// bin: pc
// va: 0x007213B0
// what: Start-up code (a static initializer): sets up the global object at 0x0082537C and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_0056A840(int, int, int, int);
};

extern "C" char DAT_00747450[];
extern "C" char sub_0072D380[];
extern "C" Object DAT_0082537C;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_007213B0(void)
{
    DAT_0082537C.sub_0056A840((int)DAT_00747450, -1, 1, 0);
    sub_0070276E(sub_0072D380);
}
