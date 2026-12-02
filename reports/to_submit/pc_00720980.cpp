// verify: python portal/verify.py reports/to_submit/pc_00720980.cpp --va 0x00720980 --bin pc --match sub_00720980
// bin: pc
// va: 0x00720980
// what: Start-up code (a static initializer): sets up the global object at 0x008244D4 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_005266D0(int, int, int, int);
};

extern "C" char DAT_00742204[];
extern "C" char sub_0072D110[];
extern "C" Object DAT_008244D4;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00720980(void)
{
    DAT_008244D4.sub_005266D0((int)DAT_00742204, -1, 1, 0);
    sub_0070276E(sub_0072D110);
}
