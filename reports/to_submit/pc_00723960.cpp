// verify: python portal/verify.py reports/to_submit/pc_00723960.cpp --va 0x00723960 --bin pc --match sub_00723960
// bin: pc
// va: 0x00723960
// what: Start-up code (a static initializer): sets up the global object at 0x00828504 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_005C08A0(int, int, int, int);
};

extern "C" char DAT_00752744[];
extern "C" char sub_0072D860[];
extern "C" Object DAT_00828504;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00723960(void)
{
    DAT_00828504.sub_005C08A0((int)DAT_00752744, -1, 1, 0);
    sub_0070276E(sub_0072D860);
}
