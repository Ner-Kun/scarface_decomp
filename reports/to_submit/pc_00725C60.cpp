// verify: python portal/verify.py reports/to_submit/pc_00725C60.cpp --va 0x00725C60 --bin pc --match sub_00725C60
// bin: pc
// va: 0x00725C60
// what: Start-up code (a static initializer): sets up the global object at 0x0082AFE8 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_005EB6C0(int, int, int, int);
};

extern "C" char DAT_0075A6FC[];
extern "C" char sub_0072DCE0[];
extern "C" Object DAT_0082AFE8;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00725C60(void)
{
    DAT_0082AFE8.sub_005EB6C0((int)DAT_0075A6FC, -1, 1, 0);
    sub_0070276E(sub_0072DCE0);
}
