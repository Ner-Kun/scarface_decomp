// verify: python portal/verify.py reports/to_submit/pc_007200A0.cpp --va 0x007200A0 --bin pc --match sub_007200A0
// bin: pc
// va: 0x007200A0
// what: Start-up code (a static initializer): sets up the global object at 0x00823C28 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00522CC0(int, int, int, int);
};

extern "C" char DAT_0074167C[];
extern "C" char sub_0072CE50[];
extern "C" Object DAT_00823C28;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_007200A0(void)
{
    DAT_00823C28.sub_00522CC0((int)DAT_0074167C, -1, 1, 0);
    sub_0070276E(sub_0072CE50);
}
