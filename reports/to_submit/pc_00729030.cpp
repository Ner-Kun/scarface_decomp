// verify: python portal/verify.py reports/to_submit/pc_00729030.cpp --va 0x00729030 --bin pc --match sub_00729030
// bin: pc
// va: 0x00729030
// what: Start-up code (a static initializer): sets up the global object at 0x0082E9E4 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00636130(int, int, int, int);
};

extern "C" char DAT_0073CF84[];
extern "C" char sub_0072E7E0[];
extern "C" Object DAT_0082E9E4;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00729030(void)
{
    DAT_0082E9E4.sub_00636130((int)DAT_0073CF84, -1, 1, 0);
    sub_0070276E(sub_0072E7E0);
}
