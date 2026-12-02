// verify: python portal/verify.py reports/to_submit/pc_0071A3D0.cpp --va 0x0071A3D0 --bin pc --match sub_0071A3D0
// bin: pc
// va: 0x0071A3D0
// what: Start-up code (a static initializer): sets up the global object at 0x007FD784 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_0041F9C0(int, int, int, int);
};

extern "C" char DAT_00732A80[];
extern "C" char sub_0072C8B0[];
extern "C" Object DAT_007FD784;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_0071A3D0(void)
{
    DAT_007FD784.sub_0041F9C0((int)DAT_00732A80, -1, 1, 0);
    sub_0070276E(sub_0072C8B0);
}
