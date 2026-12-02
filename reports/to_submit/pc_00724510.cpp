// verify: python portal/verify.py reports/to_submit/pc_00724510.cpp --va 0x00724510 --bin pc --match sub_00724510
// bin: pc
// va: 0x00724510
// what: Start-up code (a static initializer): sets up the global object at 0x008297F0 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_005D32C0(int, int, int, int);
};

extern "C" char DAT_00755E74[];
extern "C" char sub_0072DA80[];
extern "C" Object DAT_008297F0;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00724510(void)
{
    DAT_008297F0.sub_005D32C0((int)DAT_00755E74, -1, 1, 0);
    sub_0070276E(sub_0072DA80);
}
