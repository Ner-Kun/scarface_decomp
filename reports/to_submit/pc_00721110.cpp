// verify: python portal/verify.py reports/to_submit/pc_00721110.cpp --va 0x00721110 --bin pc --match sub_00721110
// bin: pc
// va: 0x00721110
// what: Start-up code (a static initializer): sets up the global object at 0x00825034 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00558E40(int, int, int, int);
};

extern "C" char DAT_00746870[];
extern "C" char sub_0072D330[];
extern "C" Object DAT_00825034;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00721110(void)
{
    DAT_00825034.sub_00558E40((int)DAT_00746870, -1, 1, 0);
    sub_0070276E(sub_0072D330);
}
