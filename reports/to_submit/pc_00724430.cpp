// verify: python portal/verify.py reports/to_submit/pc_00724430.cpp --va 0x00724430 --bin pc --match sub_00724430
// bin: pc
// va: 0x00724430
// what: Start-up code (a static initializer): sets up the global object at 0x00829714 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_005D2F00(int, int, int, int);
};

extern "C" char DAT_00755E20[];
extern "C" char sub_0072DA40[];
extern "C" Object DAT_00829714;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00724430(void)
{
    DAT_00829714.sub_005D2F00((int)DAT_00755E20, -1, 1, 0);
    sub_0070276E(sub_0072DA40);
}
