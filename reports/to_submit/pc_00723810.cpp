// verify: python portal/verify.py reports/to_submit/pc_00723810.cpp --va 0x00723810 --bin pc --match sub_00723810
// bin: pc
// va: 0x00723810
// what: Start-up code (a static initializer): sets up the global object at 0x00828378 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_005C04F0(int, int, int, int);
};

extern "C" char DAT_007526E4[];
extern "C" char sub_0072D830[];
extern "C" Object DAT_00828378;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00723810(void)
{
    DAT_00828378.sub_005C04F0((int)DAT_007526E4, -1, 1, 0);
    sub_0070276E(sub_0072D830);
}
