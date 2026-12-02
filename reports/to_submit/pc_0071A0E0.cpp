// verify: python portal/verify.py reports/to_submit/pc_0071A0E0.cpp --va 0x0071A0E0 --bin pc --match sub_0071A0E0
// bin: pc
// va: 0x0071A0E0
// what: Start-up code (a static initializer): sets up the global object at 0x007FD500 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_0040FE90(int, int, int, int, int);
};

extern "C" char DAT_007304FC[];
extern "C" char DAT_007B9154[];
extern "C" char sub_006484B0[];
extern "C" char sub_006E7EA0[];
extern "C" char sub_0072C7C0[];
extern "C" Object DAT_007FD500;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_0071A0E0(void)
{
    DAT_007FD500.sub_0040FE90((int)DAT_007304FC, (int)DAT_007B9154, 5, (int)sub_006E7EA0, (int)sub_006484B0);
    sub_0070276E(sub_0072C7C0);
}
