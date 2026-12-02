// verify: python portal/verify.py reports/to_submit/pc_00719FF0.cpp --va 0x00719FF0 --bin pc --match sub_00719FF0
// bin: pc
// va: 0x00719FF0
// what: Start-up code (a static initializer): sets up the global object at 0x007FD4C4 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_0040FDF0(int, int, int);
};

extern "C" char DAT_0073049C[];
extern "C" char sub_0040FB60[];
extern "C" char sub_0041E8E0[];
extern "C" char sub_0072C770[];
extern "C" Object DAT_007FD4C4;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00719FF0(void)
{
    DAT_007FD4C4.sub_0040FDF0((int)DAT_0073049C, (int)sub_0041E8E0, (int)sub_0040FB60);
    sub_0070276E(sub_0072C770);
}
