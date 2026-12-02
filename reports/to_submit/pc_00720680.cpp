// verify: python portal/verify.py reports/to_submit/pc_00720680.cpp --va 0x00720680 --bin pc --match sub_00720680
// bin: pc
// va: 0x00720680
// what: Start-up code (a static initializer): sets up the global object at 0x00824214 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00526870(int, int, int, int);
};

extern "C" char DAT_0074207C[];
extern "C" char sub_0072D010[];
extern "C" Object DAT_00824214;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00720680(void)
{
    DAT_00824214.sub_00526870((int)DAT_0074207C, -1, 1, 0);
    sub_0070276E(sub_0072D010);
}
