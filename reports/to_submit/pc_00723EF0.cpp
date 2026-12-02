// verify: python portal/verify.py reports/to_submit/pc_00723EF0.cpp --va 0x00723EF0 --bin pc --match sub_00723EF0
// bin: pc
// va: 0x00723EF0
// what: Start-up code (a static initializer): sets up the global object at 0x00829110 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_005D1500(int, int, int, int);
};

extern "C" char DAT_00755B8C[];
extern "C" char sub_0072D960[];
extern "C" Object DAT_00829110;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00723EF0(void)
{
    DAT_00829110.sub_005D1500((int)DAT_00755B8C, -1, 1, 0);
    sub_0070276E(sub_0072D960);
}
