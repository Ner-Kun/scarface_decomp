// verify: python portal/verify.py reports/to_submit/pc_007261D0.cpp --va 0x007261D0 --bin pc --match sub_007261D0
// bin: pc
// va: 0x007261D0
// what: Start-up code (a static initializer): sets up the global object at 0x0082B5E4 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_005F0090(int, int, int, int);
};

extern "C" char DAT_0075AF3C[];
extern "C" char sub_0072DDA0[];
extern "C" Object DAT_0082B5E4;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_007261D0(void)
{
    DAT_0082B5E4.sub_005F0090((int)DAT_0075AF3C, -1, 1, 0);
    sub_0070276E(sub_0072DDA0);
}
