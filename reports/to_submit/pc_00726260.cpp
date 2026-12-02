// verify: python portal/verify.py reports/to_submit/pc_00726260.cpp --va 0x00726260 --bin pc --match sub_00726260
// bin: pc
// va: 0x00726260
// what: Start-up code (a static initializer): sets up the global object at 0x0082B674 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_005F0AC0(int, int, int, int);
};

extern "C" char DAT_0075B09C[];
extern "C" char sub_0072DDD0[];
extern "C" Object DAT_0082B674;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00726260(void)
{
    DAT_0082B674.sub_005F0AC0((int)DAT_0075B09C, -1, 1, 0);
    sub_0070276E(sub_0072DDD0);
}
