// verify: python portal/verify.py reports/to_submit/pc_00722810.cpp --va 0x00722810 --bin pc --match sub_00722810
// bin: pc
// va: 0x00722810
// what: Start-up code (a static initializer): sets up the global object at 0x00826D94 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_005896A0(int, int, int, int);
};

extern "C" char DAT_0073CF28[];
extern "C" char sub_0072D5A0[];
extern "C" Object DAT_00826D94;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00722810(void)
{
    DAT_00826D94.sub_005896A0((int)DAT_0073CF28, -1, 1, 0);
    sub_0070276E(sub_0072D5A0);
}
