// verify: python portal/verify.py reports/to_submit/pc_007202C0.cpp --va 0x007202C0 --bin pc --match sub_007202C0
// bin: pc
// va: 0x007202C0
// what: Start-up code (a static initializer): sets up the global object at 0x00823EA4 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00525800(int, int, int, int);
};

extern "C" char DAT_00741EC4[];
extern "C" char sub_0072CED0[];
extern "C" Object DAT_00823EA4;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_007202C0(void)
{
    DAT_00823EA4.sub_00525800((int)DAT_00741EC4, -1, 1, 0);
    sub_0070276E(sub_0072CED0);
}
