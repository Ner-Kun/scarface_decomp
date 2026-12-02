// verify: python portal/verify.py reports/to_submit/pc_00726940.cpp --va 0x00726940 --bin pc --match sub_00726940
// bin: pc
// va: 0x00726940
// what: Start-up code (a static initializer): sets up the global object at 0x0082BE68 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00601360(int, int, int, int);
};

extern "C" char DAT_0075CCD8[];
extern "C" char sub_0072DF70[];
extern "C" Object DAT_0082BE68;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00726940(void)
{
    DAT_0082BE68.sub_00601360((int)DAT_0075CCD8, -1, 1, 0);
    sub_0070276E(sub_0072DF70);
}
