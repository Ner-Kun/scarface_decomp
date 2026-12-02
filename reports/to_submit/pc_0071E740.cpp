// verify: python portal/verify.py reports/to_submit/pc_0071E740.cpp --va 0x0071E740 --bin pc --match sub_0071E740
// bin: pc
// va: 0x0071E740
// what: Start-up code (a static initializer): sets up the global object at 0x0081D64C and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_004BA3D0(int, int, int, int);
};

extern "C" char DAT_0073BFF0[];
extern "C" char sub_0072CD40[];
extern "C" Object DAT_0081D64C;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_0071E740(void)
{
    DAT_0081D64C.sub_004BA3D0((int)DAT_0073BFF0, -1, 1, 0);
    sub_0070276E(sub_0072CD40);
}
