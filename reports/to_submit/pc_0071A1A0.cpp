// verify: python portal/verify.py reports/to_submit/pc_0071A1A0.cpp --va 0x0071A1A0 --bin pc --match sub_0071A1A0
// bin: pc
// va: 0x0071A1A0
// what: Start-up code (a static initializer): sets up the global object at 0x007FD5F4 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_0041E9F0(int, int, int, int, int);
};

extern "C" char DAT_007324A0[];
extern "C" char DAT_007BB424[];
extern "C" char sub_0040F330[];
extern "C" char sub_004979D0[];
extern "C" char sub_0072C830[];
extern "C" Object DAT_007FD5F4;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_0071A1A0(void)
{
    DAT_007FD5F4.sub_0041E9F0((int)DAT_007324A0, (int)DAT_007BB424, 6, (int)sub_004979D0, (int)sub_0040F330);
    sub_0070276E(sub_0072C830);
}
