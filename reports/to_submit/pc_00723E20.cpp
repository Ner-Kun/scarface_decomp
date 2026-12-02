// verify: python portal/verify.py reports/to_submit/pc_00723E20.cpp --va 0x00723E20 --bin pc --match sub_00723E20
// bin: pc
// va: 0x00723E20
// what: Start-up code (a static initializer): sets up the global object at 0x00829034 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_005D1220(int, int, int, int);
};

extern "C" char DAT_00755B34[];
extern "C" char sub_0072D930[];
extern "C" Object DAT_00829034;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00723E20(void)
{
    DAT_00829034.sub_005D1220((int)DAT_00755B34, -1, 1, 0);
    sub_0070276E(sub_0072D930);
}
