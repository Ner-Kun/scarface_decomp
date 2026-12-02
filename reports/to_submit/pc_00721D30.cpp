// verify: python portal/verify.py reports/to_submit/pc_00721D30.cpp --va 0x00721D30 --bin pc --match sub_00721D30
// bin: pc
// va: 0x00721D30
// what: Start-up code (a static initializer): sets up the global object at 0x00825F0C and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00586FA0(int, int, int, int);
};

extern "C" char DAT_0074798C[];
extern "C" char sub_0072D560[];
extern "C" Object DAT_00825F0C;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00721D30(void)
{
    DAT_00825F0C.sub_00586FA0((int)DAT_0074798C, -1, 1, 0);
    sub_0070276E(sub_0072D560);
}
