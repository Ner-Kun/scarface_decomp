// verify: python portal/verify.py reports/to_submit/pc_00723EC0.cpp --va 0x00723EC0 --bin pc --match sub_00723EC0
// bin: pc
// va: 0x00723EC0
// what: Start-up code (a static initializer): sets up the global object at 0x008290E4 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_005D1420(int, int, int, int);
};

extern "C" char DAT_00755B6C[];
extern "C" char sub_0072D950[];
extern "C" Object DAT_008290E4;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00723EC0(void)
{
    DAT_008290E4.sub_005D1420((int)DAT_00755B6C, -1, 1, 0);
    sub_0070276E(sub_0072D950);
}
