// verify: python portal/verify.py reports/to_submit/pc_007204A0.cpp --va 0x007204A0 --bin pc --match sub_007204A0
// bin: pc
// va: 0x007204A0
// what: Start-up code (a static initializer): sets up the global object at 0x0082405C and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00524500(int, int, int, int);
};

extern "C" char DAT_00741F8C[];
extern "C" char sub_0072CF70[];
extern "C" Object DAT_0082405C;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_007204A0(void)
{
    DAT_0082405C.sub_00524500((int)DAT_00741F8C, -1, 1, 0);
    sub_0070276E(sub_0072CF70);
}
