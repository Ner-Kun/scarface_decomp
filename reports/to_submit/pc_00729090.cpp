// verify: python portal/verify.py reports/to_submit/pc_00729090.cpp --va 0x00729090 --bin pc --match sub_00729090
// bin: pc
// va: 0x00729090
// what: Start-up code (a static initializer): sets up the global object at 0x0082EA3C and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_006362C0(int, int, int, int);
};

extern "C" char DAT_0073D010[];
extern "C" char sub_0072E800[];
extern "C" Object DAT_0082EA3C;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00729090(void)
{
    DAT_0082EA3C.sub_006362C0((int)DAT_0073D010, -1, 1, 0);
    sub_0070276E(sub_0072E800);
}
