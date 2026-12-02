// verify: python portal/verify.py reports/to_submit/pc_00720A10.cpp --va 0x00720A10 --bin pc --match sub_00720A10
// bin: pc
// va: 0x00720A10
// what: Start-up code (a static initializer): sets up the global object at 0x00824558 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00523FA0(int, int, int, int);
};

extern "C" char DAT_00742258[];
extern "C" char sub_0072D140[];
extern "C" Object DAT_00824558;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00720A10(void)
{
    DAT_00824558.sub_00523FA0((int)DAT_00742258, -1, 1, 0);
    sub_0070276E(sub_0072D140);
}
