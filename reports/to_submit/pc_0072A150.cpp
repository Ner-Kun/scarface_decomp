// verify: python portal/verify.py reports/to_submit/pc_0072A150.cpp --va 0x0072A150 --bin pc --match sub_0072A150
// bin: pc
// va: 0x0072A150
// what: Start-up code (a static initializer): sets up the global object at 0x0082FE0C and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00642740(int, int, int, int);
};

extern "C" char DAT_00765D28[];
extern "C" char sub_0072E890[];
extern "C" Object DAT_0082FE0C;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_0072A150(void)
{
    DAT_0082FE0C.sub_00642740((int)DAT_00765D28, -1, 1, 0);
    sub_0070276E(sub_0072E890);
}
