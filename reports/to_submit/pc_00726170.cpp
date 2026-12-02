// verify: python portal/verify.py reports/to_submit/pc_00726170.cpp --va 0x00726170 --bin pc --match sub_00726170
// bin: pc
// va: 0x00726170
// what: Start-up code (a static initializer): sets up the global object at 0x0082B58C and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_005EFDE0(int, int, int, int);
};

extern "C" char DAT_0075AEE8[];
extern "C" char sub_0072DD80[];
extern "C" Object DAT_0082B58C;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00726170(void)
{
    DAT_0082B58C.sub_005EFDE0((int)DAT_0075AEE8, -1, 1, 0);
    sub_0070276E(sub_0072DD80);
}
