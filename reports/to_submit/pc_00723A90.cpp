// verify: python portal/verify.py reports/to_submit/pc_00723A90.cpp --va 0x00723A90 --bin pc --match sub_00723A90
// bin: pc
// va: 0x00723A90
// what: Start-up code (a static initializer): sets up the global object at 0x00828664 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_005C0BA0(int, int, int, int);
};

extern "C" char DAT_007527A0[];
extern "C" char sub_0072D890[];
extern "C" Object DAT_00828664;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00723A90(void)
{
    DAT_00828664.sub_005C0BA0((int)DAT_007527A0, -1, 1, 0);
    sub_0070276E(sub_0072D890);
}
