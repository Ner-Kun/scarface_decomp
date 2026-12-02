// verify: python portal/verify.py reports/to_submit/pc_00724200.cpp --va 0x00724200 --bin pc --match sub_00724200
// bin: pc
// va: 0x00724200
// what: Start-up code (a static initializer): sets up the global object at 0x00829454 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_005D2890(int, int, int, int);
};

extern "C" char DAT_00755D98[];
extern "C" char sub_0072DA10[];
extern "C" Object DAT_00829454;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00724200(void)
{
    DAT_00829454.sub_005D2890((int)DAT_00755D98, -1, 1, 0);
    sub_0070276E(sub_0072DA10);
}
