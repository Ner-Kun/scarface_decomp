// verify: python portal/verify.py reports/to_submit/pc_0071A140.cpp --va 0x0071A140 --bin pc --match sub_0071A140
// bin: pc
// va: 0x0071A140
// what: Start-up code (a static initializer): sets up the global object at 0x007FD5CC and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_0041E840(int, int, int, int, int);
};

extern "C" char DAT_00732364[];
extern "C" char DAT_007BB370[];
extern "C" char sub_00435DC0[];
extern "C" char sub_0066E150[];
extern "C" char sub_0072C810[];
extern "C" Object DAT_007FD5CC;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_0071A140(void)
{
    DAT_007FD5CC.sub_0041E840((int)DAT_00732364, (int)DAT_007BB370, 4, (int)sub_0066E150, (int)sub_00435DC0);
    sub_0070276E(sub_0072C810);
}
