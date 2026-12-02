// verify: python portal/verify.py reports/to_submit/pc_00724970.cpp --va 0x00724970 --bin pc --match sub_00724970
// bin: pc
// va: 0x00724970
// what: Start-up code (a static initializer): sets up the global object at 0x00829D9C and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_005D3C20(int, int, int, int);
};

extern "C" char DAT_00755EEC[];
extern "C" char sub_0072DAC0[];
extern "C" Object DAT_00829D9C;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00724970(void)
{
    DAT_00829D9C.sub_005D3C20((int)DAT_00755EEC, -1, 1, 0);
    sub_0070276E(sub_0072DAC0);
}
