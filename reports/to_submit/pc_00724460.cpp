// verify: python portal/verify.py reports/to_submit/pc_00724460.cpp --va 0x00724460 --bin pc --match sub_00724460
// bin: pc
// va: 0x00724460
// what: Start-up code (a static initializer): sets up the global object at 0x00829740 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_005D2FE0(int, int, int, int);
};

extern "C" char DAT_00755E30[];
extern "C" char sub_0072DA50[];
extern "C" Object DAT_00829740;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00724460(void)
{
    DAT_00829740.sub_005D2FE0((int)DAT_00755E30, -1, 1, 0);
    sub_0070276E(sub_0072DA50);
}
