// verify: python portal/verify.py reports/to_submit/pc_00727B30.cpp --va 0x00727B30 --bin pc --match sub_00727B30
// bin: pc
// va: 0x00727B30
// what: Start-up code (a static initializer): sets up the global object at 0x0082D478 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_0061D9C0(int, int, int, int);
};

extern "C" char DAT_00760498[];
extern "C" char sub_0072E2B0[];
extern "C" Object DAT_0082D478;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00727B30(void)
{
    DAT_0082D478.sub_0061D9C0((int)DAT_00760498, -1, 1, 0);
    sub_0070276E(sub_0072E2B0);
}
