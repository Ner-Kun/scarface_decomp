// verify: python portal/verify.py reports/to_submit/pc_00721D80.cpp --va 0x00721D80 --bin pc --match sub_00721D80
// bin: pc
// va: 0x00721D80
// what: Start-up code (a static initializer): sets up the global object at 0x00825F64 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00587070(int, int, int, int);
};

extern "C" char DAT_00747998[];
extern "C" char sub_0072D570[];
extern "C" Object DAT_00825F64;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00721D80(void)
{
    DAT_00825F64.sub_00587070((int)DAT_00747998, -1, 1, 0);
    sub_0070276E(sub_0072D570);
}
