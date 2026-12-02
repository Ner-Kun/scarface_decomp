// verify: python portal/verify.py reports/to_submit/pc_0071D150.cpp --va 0x0071D150 --bin pc --match sub_0071D150
// bin: pc
// va: 0x0071D150
// what: Start-up code (a static initializer): sets up the global object at 0x00811E10 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00487D10(int, int, int, int);
};

extern "C" char DAT_007399B4[];
extern "C" char sub_0072CC40[];
extern "C" Object DAT_00811E10;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_0071D150(void)
{
    DAT_00811E10.sub_00487D10((int)DAT_007399B4, -1, 1, 0);
    sub_0070276E(sub_0072CC40);
}
