// verify: python portal/verify.py reports/to_submit/pc_0071C0F0.cpp --va 0x0071C0F0 --bin pc --match sub_0071C0F0
// bin: pc
// va: 0x0071C0F0
// what: Start-up code (a static initializer): sets up the global object at 0x0080F35C and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00447150(int, int, int, int);
};

extern "C" char DAT_007370D4[];
extern "C" char sub_0072CB40[];
extern "C" Object DAT_0080F35C;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_0071C0F0(void)
{
    DAT_0080F35C.sub_00447150((int)DAT_007370D4, -1, 1, 0);
    sub_0070276E(sub_0072CB40);
}
