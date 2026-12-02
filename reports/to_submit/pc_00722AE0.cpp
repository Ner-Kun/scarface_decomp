// verify: python portal/verify.py reports/to_submit/pc_00722AE0.cpp --va 0x00722AE0 --bin pc --match sub_00722AE0
// bin: pc
// va: 0x00722AE0
// what: Start-up code (a static initializer): sets up the global object at 0x00826F90 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_0058A730(int, int, int, int);
};

extern "C" char DAT_007499F4[];
extern "C" char sub_0072D630[];
extern "C" Object DAT_00826F90;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00722AE0(void)
{
    DAT_00826F90.sub_0058A730((int)DAT_007499F4, -1, 1, 0);
    sub_0070276E(sub_0072D630);
}
