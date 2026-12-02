// verify: python portal/verify.py reports/to_submit/pc_00720000.cpp --va 0x00720000 --bin pc --match sub_00720000
// bin: pc
// va: 0x00720000
// what: Start-up code (a static initializer): sets up the global object at 0x00823B54 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_0051ECC0(int, int, int, int);
};

extern "C" char DAT_00741244[];
extern "C" char sub_0072CE30[];
extern "C" Object DAT_00823B54;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00720000(void)
{
    DAT_00823B54.sub_0051ECC0((int)DAT_00741244, -1, 1, 0);
    sub_0070276E(sub_0072CE30);
}
