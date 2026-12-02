// verify: python portal/verify.py reports/to_submit/pc_00728000.cpp --va 0x00728000 --bin pc --match sub_00728000
// bin: pc
// va: 0x00728000
// what: Start-up code (a static initializer): sets up the global object at 0x0082D8FC and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_006227D0(int, int, int, int);
};

extern "C" char DAT_007609E0[];
extern "C" char sub_0072E440[];
extern "C" Object DAT_0082D8FC;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00728000(void)
{
    DAT_0082D8FC.sub_006227D0((int)DAT_007609E0, -1, 1, 0);
    sub_0070276E(sub_0072E440);
}
