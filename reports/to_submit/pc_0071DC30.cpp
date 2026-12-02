// verify: python portal/verify.py reports/to_submit/pc_0071DC30.cpp --va 0x0071DC30 --bin pc --match sub_0071DC30
// bin: pc
// va: 0x0071DC30
// what: Start-up code (a static initializer): sets up the global object at 0x0081C6FC and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00499ED0(int, int, int, int);
};

extern "C" char DAT_0073ACA4[];
extern "C" char sub_0072CCB0[];
extern "C" Object DAT_0081C6FC;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_0071DC30(void)
{
    DAT_0081C6FC.sub_00499ED0((int)DAT_0073ACA4, -1, 1, 0);
    sub_0070276E(sub_0072CCB0);
}
