// verify: python portal/verify.py reports/to_submit/pc_00726910.cpp --va 0x00726910 --bin pc --match sub_00726910
// bin: pc
// va: 0x00726910
// what: Start-up code (a static initializer): sets up the global object at 0x0082BE3C and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_006012B0(int, int, int, int);
};

extern "C" char DAT_0075CCAC[];
extern "C" char sub_0072DF60[];
extern "C" Object DAT_0082BE3C;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00726910(void)
{
    DAT_0082BE3C.sub_006012B0((int)DAT_0075CCAC, -1, 1, 0);
    sub_0070276E(sub_0072DF60);
}
