// verify: python portal/verify.py reports/to_submit/pc_007269A0.cpp --va 0x007269A0 --bin pc --match sub_007269A0
// bin: pc
// va: 0x007269A0
// what: Start-up code (a static initializer): sets up the global object at 0x0082BEC0 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00601510(int, int, int, int);
};

extern "C" char DAT_0075CD10[];
extern "C" char sub_0072DF90[];
extern "C" Object DAT_0082BEC0;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_007269A0(void)
{
    DAT_0082BEC0.sub_00601510((int)DAT_0075CD10, -1, 1, 0);
    sub_0070276E(sub_0072DF90);
}
