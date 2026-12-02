// verify: python portal/verify.py reports/to_submit/pc_007203E0.cpp --va 0x007203E0 --bin pc --match sub_007203E0
// bin: pc
// va: 0x007203E0
// what: Start-up code (a static initializer): sets up the global object at 0x00823FAC and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00525590(int, int, int, int);
};

extern "C" char DAT_00741F50[];
extern "C" char sub_0072CF30[];
extern "C" Object DAT_00823FAC;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_007203E0(void)
{
    DAT_00823FAC.sub_00525590((int)DAT_00741F50, -1, 1, 0);
    sub_0070276E(sub_0072CF30);
}
