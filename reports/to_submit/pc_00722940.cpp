// verify: python portal/verify.py reports/to_submit/pc_00722940.cpp --va 0x00722940 --bin pc --match sub_00722940
// bin: pc
// va: 0x00722940
// what: Start-up code (a static initializer): sets up the global object at 0x00826EC8 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00589A40(int, int, int, int);
};

extern "C" char DAT_0073CFEC[];
extern "C" char sub_0072D5F0[];
extern "C" Object DAT_00826EC8;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00722940(void)
{
    DAT_00826EC8.sub_00589A40((int)DAT_0073CFEC, -1, 1, 0);
    sub_0070276E(sub_0072D5F0);
}
