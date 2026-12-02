// verify: python portal/verify.py reports/to_submit/pc_00720410.cpp --va 0x00720410 --bin pc --match sub_00720410
// bin: pc
// va: 0x00720410
// what: Start-up code (a static initializer): sets up the global object at 0x00823FD8 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_005243B0(int, int, int, int);
};

extern "C" char DAT_00741B00[];
extern "C" char sub_0072CF40[];
extern "C" Object DAT_00823FD8;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00720410(void)
{
    DAT_00823FD8.sub_005243B0((int)DAT_00741B00, -1, 1, 0);
    sub_0070276E(sub_0072CF40);
}
