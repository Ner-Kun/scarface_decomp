// verify: python portal/verify.py reports/to_submit/pc_007281E0.cpp --va 0x007281E0 --bin pc --match sub_007281E0
// bin: pc
// va: 0x007281E0
// what: Start-up code (a static initializer): sets up the global object at 0x0082DAB4 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00624C60(int, int, int, int);
};

extern "C" char DAT_00760C24[];
extern "C" char sub_0072E4E0[];
extern "C" Object DAT_0082DAB4;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_007281E0(void)
{
    DAT_0082DAB4.sub_00624C60((int)DAT_00760C24, -1, 1, 0);
    sub_0070276E(sub_0072E4E0);
}
