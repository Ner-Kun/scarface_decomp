// verify: python portal/verify.py reports/to_submit/pc_00723DA0.cpp --va 0x00723DA0 --bin pc --match sub_00723DA0
// bin: pc
// va: 0x00723DA0
// what: Start-up code (a static initializer): sets up the global object at 0x00828FB0 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_005D1010(int, int, int, int);
};

extern "C" char DAT_00755AF0[];
extern "C" char sub_0072D910[];
extern "C" Object DAT_00828FB0;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00723DA0(void)
{
    DAT_00828FB0.sub_005D1010((int)DAT_00755AF0, -1, 1, 0);
    sub_0070276E(sub_0072D910);
}
