// verify: python portal/verify.py reports/to_submit/pc_0071D180.cpp --va 0x0071D180 --bin pc --match sub_0071D180
// bin: pc
// va: 0x0071D180
// what: Start-up code (a static initializer): sets up the global object at 0x00811E3C and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00487DF0(int, int, int, int);
};

extern "C" char DAT_007398F4[];
extern "C" char sub_0072CC50[];
extern "C" Object DAT_00811E3C;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_0071D180(void)
{
    DAT_00811E3C.sub_00487DF0((int)DAT_007398F4, -1, 1, 0);
    sub_0070276E(sub_0072CC50);
}
