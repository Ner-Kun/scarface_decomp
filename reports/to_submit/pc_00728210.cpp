// verify: python portal/verify.py reports/to_submit/pc_00728210.cpp --va 0x00728210 --bin pc --match sub_00728210
// bin: pc
// va: 0x00728210
// what: Start-up code (a static initializer): sets up the global object at 0x0082DAE0 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00624D70(int, int, int, int);
};

extern "C" char DAT_00760C40[];
extern "C" char sub_0072E4F0[];
extern "C" Object DAT_0082DAE0;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00728210(void)
{
    DAT_0082DAE0.sub_00624D70((int)DAT_00760C40, -1, 1, 0);
    sub_0070276E(sub_0072E4F0);
}
