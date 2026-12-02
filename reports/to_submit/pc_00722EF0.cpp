// verify: python portal/verify.py reports/to_submit/pc_00722EF0.cpp --va 0x00722EF0 --bin pc --match sub_00722EF0
// bin: pc
// va: 0x00722EF0
// what: Start-up code (a static initializer): sets up the global object at 0x00827334 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00593570(int, int, int, int, int);
};

extern "C" char DAT_0074A62C[];
extern "C" char DAT_007D1AB8[];
extern "C" char sub_006484B0[];
extern "C" char sub_006E7EA0[];
extern "C" char sub_0072D730[];
extern "C" Object DAT_00827334;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00722EF0(void)
{
    DAT_00827334.sub_00593570((int)DAT_0074A62C, (int)DAT_007D1AB8, 0xB, (int)sub_006E7EA0, (int)sub_006484B0);
    sub_0070276E(sub_0072D730);
}
