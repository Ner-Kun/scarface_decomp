// verify: python portal/verify.py reports/to_submit/pc_00726310.cpp --va 0x00726310 --bin pc --match sub_00726310
// bin: pc
// va: 0x00726310
// what: Start-up code (a static initializer): sets up the global object at 0x0082B750 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_005F09E0(int, int, int, int);
};

extern "C" char DAT_0075B0B0[];
extern "C" char sub_0072DDE0[];
extern "C" Object DAT_0082B750;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00726310(void)
{
    DAT_0082B750.sub_005F09E0((int)DAT_0075B0B0, -1, 1, 0);
    sub_0070276E(sub_0072DDE0);
}
