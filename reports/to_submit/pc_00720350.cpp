// verify: python portal/verify.py reports/to_submit/pc_00720350.cpp --va 0x00720350 --bin pc --match sub_00720350
// bin: pc
// va: 0x00720350
// what: Start-up code (a static initializer): sets up the global object at 0x00823F28 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00525180(int, int, int, int);
};

extern "C" char DAT_00741F04[];
extern "C" char sub_0072CF00[];
extern "C" Object DAT_00823F28;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00720350(void)
{
    DAT_00823F28.sub_00525180((int)DAT_00741F04, -1, 1, 0);
    sub_0070276E(sub_0072CF00);
}
