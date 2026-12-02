// verify: python portal/verify.py reports/to_submit/pc_00725300.cpp --va 0x00725300 --bin pc --match sub_00725300
// bin: pc
// va: 0x00725300
// what: Start-up code (a static initializer): sets up the global object at 0x0082A968 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_005E6550(int, int, int, int);
};

extern "C" char DAT_007599E4[];
extern "C" char sub_0072DBA0[];
extern "C" Object DAT_0082A968;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00725300(void)
{
    DAT_0082A968.sub_005E6550((int)DAT_007599E4, -1, 1, 0);
    sub_0070276E(sub_0072DBA0);
}
