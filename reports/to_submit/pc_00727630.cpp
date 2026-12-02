// verify: python portal/verify.py reports/to_submit/pc_00727630.cpp --va 0x00727630 --bin pc --match sub_00727630
// bin: pc
// va: 0x00727630
// what: Start-up code (a static initializer): sets up the global object at 0x0082CEF8 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00617830(int, int, int, int);
};

extern "C" char DAT_0075F418[];
extern "C" char sub_0072E140[];
extern "C" Object DAT_0082CEF8;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00727630(void)
{
    DAT_0082CEF8.sub_00617830((int)DAT_0075F418, -1, 1, 0);
    sub_0070276E(sub_0072E140);
}
