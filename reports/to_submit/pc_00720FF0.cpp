// verify: python portal/verify.py reports/to_submit/pc_00720FF0.cpp --va 0x00720FF0 --bin pc --match sub_00720FF0
// bin: pc
// va: 0x00720FF0
// what: Start-up code (a static initializer): sets up the global object at 0x00824F2C and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00558880(int, int, int, int);
};

extern "C" char DAT_007467D4[];
extern "C" char sub_0072D2D0[];
extern "C" Object DAT_00824F2C;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00720FF0(void)
{
    DAT_00824F2C.sub_00558880((int)DAT_007467D4, -1, 1, 0);
    sub_0070276E(sub_0072D2D0);
}
