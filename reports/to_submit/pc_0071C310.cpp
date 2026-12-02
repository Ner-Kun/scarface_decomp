// verify: python portal/verify.py reports/to_submit/pc_0071C310.cpp --va 0x0071C310 --bin pc --match sub_0071C310
// bin: pc
// va: 0x0071C310
// what: Start-up code (a static initializer): sets up the global object at 0x0080F5F0 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00447D20(int, int, int, int);
};

extern "C" char DAT_00737144[];
extern "C" char sub_0072CB80[];
extern "C" Object DAT_0080F5F0;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_0071C310(void)
{
    DAT_0080F5F0.sub_00447D20((int)DAT_00737144, -1, 1, 0);
    sub_0070276E(sub_0072CB80);
}
