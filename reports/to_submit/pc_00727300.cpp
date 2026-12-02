// verify: python portal/verify.py reports/to_submit/pc_00727300.cpp --va 0x00727300 --bin pc --match sub_00727300
// bin: pc
// va: 0x00727300
// what: Start-up code (a static initializer): sets up the global object at 0x0082CD18 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00610A80(int, int, int, int);
};

extern "C" char DAT_00747248[];
extern "C" char sub_0072E0D0[];
extern "C" Object DAT_0082CD18;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00727300(void)
{
    DAT_0082CD18.sub_00610A80((int)DAT_00747248, -1, 1, 0);
    sub_0070276E(sub_0072E0D0);
}
