// verify: python portal/verify.py reports/to_submit/pc_0071A110.cpp --va 0x0071A110 --bin pc --match sub_0071A110
// bin: pc
// va: 0x0071A110
// what: Start-up code (a static initializer): sets up the global object at 0x007FD5C0 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_0041E820(int, int, int);
};

extern "C" char DAT_0072F998[];
extern "C" char sub_0041E7F0[];
extern "C" char sub_0041E800[];
extern "C" char sub_0072C800[];
extern "C" Object DAT_007FD5C0;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_0071A110(void)
{
    DAT_007FD5C0.sub_0041E820((int)DAT_0072F998, (int)sub_0041E7F0, (int)sub_0041E800);
    sub_0070276E(sub_0072C800);
}
