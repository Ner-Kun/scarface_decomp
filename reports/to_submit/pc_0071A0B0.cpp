// verify: python portal/verify.py reports/to_submit/pc_0071A0B0.cpp --va 0x0071A0B0 --bin pc --match sub_0071A0B0
// bin: pc
// va: 0x0071A0B0
// what: Start-up code (a static initializer): sets up the global object at 0x007FD4F4 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_0040FE70(int, int, int);
};

extern "C" char DAT_007304E8[];
extern "C" char sub_004918C0[];
extern "C" char sub_006DF720[];
extern "C" char sub_0072C7B0[];
extern "C" Object DAT_007FD4F4;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_0071A0B0(void)
{
    DAT_007FD4F4.sub_0040FE70((int)DAT_007304E8, (int)sub_004918C0, (int)sub_006DF720);
    sub_0070276E(sub_0072C7B0);
}
