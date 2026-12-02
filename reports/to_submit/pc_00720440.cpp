// verify: python portal/verify.py reports/to_submit/pc_00720440.cpp --va 0x00720440 --bin pc --match sub_00720440
// bin: pc
// va: 0x00720440
// what: Start-up code (a static initializer): sets up the global object at 0x00824004 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00524730(int, int, int, int);
};

extern "C" char DAT_00741F64[];
extern "C" char sub_0072CF50[];
extern "C" Object DAT_00824004;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00720440(void)
{
    DAT_00824004.sub_00524730((int)DAT_00741F64, -1, 1, 0);
    sub_0070276E(sub_0072CF50);
}
