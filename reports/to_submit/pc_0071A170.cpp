// verify: python portal/verify.py reports/to_submit/pc_0071A170.cpp --va 0x0071A170 --bin pc --match sub_0071A170
// bin: pc
// va: 0x0071A170
// what: Start-up code (a static initializer): sets up the global object at 0x007FD5E0 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_0041E840(int, int, int, int, int);
};

extern "C" char DAT_00732370[];
extern "C" char DAT_007BB380[];
extern "C" char sub_0041EF40[];
extern "C" char sub_00649070[];
extern "C" char sub_0072C7F0[];
extern "C" Object DAT_007FD5E0;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_0071A170(void)
{
    DAT_007FD5E0.sub_0041E840((int)DAT_00732370, (int)DAT_007BB380, 4, (int)sub_0041EF40, (int)sub_00649070);
    sub_0070276E(sub_0072C7F0);
}
