// verify: python portal/verify.py reports/to_submit/pc_00721810.cpp --va 0x00721810 --bin pc --match sub_00721810
// bin: pc
// va: 0x00721810
// what: Start-up code (a static initializer): sets up the global object at 0x00825920 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_0056DBD0(int, int, int, int);
};

extern "C" char DAT_0074775C[];
extern "C" char sub_0072D460[];
extern "C" Object DAT_00825920;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00721810(void)
{
    DAT_00825920.sub_0056DBD0((int)DAT_0074775C, -1, 1, 0);
    sub_0070276E(sub_0072D460);
}
