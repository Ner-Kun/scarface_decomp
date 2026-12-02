// verify: python portal/verify.py reports/to_submit/pc_0071DC60.cpp --va 0x0071DC60 --bin pc --match sub_0071DC60
// bin: pc
// va: 0x0071DC60
// what: Start-up code (a static initializer): sets up the global object at 0x0081C728 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00499FB0(int, int, int, int);
};

extern "C" char DAT_0073ACBC[];
extern "C" char sub_0072CCC0[];
extern "C" Object DAT_0081C728;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_0071DC60(void)
{
    DAT_0081C728.sub_00499FB0((int)DAT_0073ACBC, -1, 1, 0);
    sub_0070276E(sub_0072CCC0);
}
