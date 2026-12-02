// verify: python portal/verify.py reports/to_submit/pc_00722840.cpp --va 0x00722840 --bin pc --match sub_00722840
// bin: pc
// va: 0x00722840
// what: Start-up code (a static initializer): sets up the global object at 0x00826DC0 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00589780(int, int, int, int);
};

extern "C" char DAT_0073CFB0[];
extern "C" char sub_0072D5B0[];
extern "C" Object DAT_00826DC0;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00722840(void)
{
    DAT_00826DC0.sub_00589780((int)DAT_0073CFB0, -1, 1, 0);
    sub_0070276E(sub_0072D5B0);
}
