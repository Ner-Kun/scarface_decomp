// verify: python portal/verify.py reports/to_submit/pc_0072A690.cpp --va 0x0072A690 --bin pc --match sub_0072A690
// bin: pc
// va: 0x0072A690
// what: Start-up code (a static initializer): sets up the global object at 0x00830430 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00645490(int, int, int);
};

extern "C" char DAT_00766748[];
extern "C" char sub_00645450[];
extern "C" char sub_006E6420[];
extern "C" char sub_0072E920[];
extern "C" Object DAT_00830430;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_0072A690(void)
{
    DAT_00830430.sub_00645490((int)DAT_00766748, (int)sub_006E6420, (int)sub_00645450);
    sub_0070276E(sub_0072E920);
}
