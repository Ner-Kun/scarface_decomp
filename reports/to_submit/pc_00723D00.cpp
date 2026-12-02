// verify: python portal/verify.py reports/to_submit/pc_00723D00.cpp --va 0x00723D00 --bin pc --match sub_00723D00
// bin: pc
// va: 0x00723D00
// what: Start-up code (a static initializer): sets up the global object at 0x00828F00 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_005D0D80(int, int, int, int);
};

extern "C" char DAT_00755ABC[];
extern "C" char sub_0072D8F0[];
extern "C" Object DAT_00828F00;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00723D00(void)
{
    DAT_00828F00.sub_005D0D80((int)DAT_00755ABC, -1, 1, 0);
    sub_0070276E(sub_0072D8F0);
}
