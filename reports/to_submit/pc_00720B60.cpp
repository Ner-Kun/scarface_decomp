// verify: python portal/verify.py reports/to_submit/pc_00720B60.cpp --va 0x00720B60 --bin pc --match sub_00720B60
// bin: pc
// va: 0x00720B60
// what: Start-up code (a static initializer): sets up the global object at 0x0082468C and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00524A70(int, int, int, int);
};

extern "C" char DAT_00742300[];
extern "C" char sub_0072D1B0[];
extern "C" Object DAT_0082468C;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00720B60(void)
{
    DAT_0082468C.sub_00524A70((int)DAT_00742300, -1, 1, 0);
    sub_0070276E(sub_0072D1B0);
}
