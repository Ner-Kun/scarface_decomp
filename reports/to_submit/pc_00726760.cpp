// verify: python portal/verify.py reports/to_submit/pc_00726760.cpp --va 0x00726760 --bin pc --match sub_00726760
// bin: pc
// va: 0x00726760
// what: Start-up code (a static initializer): sets up the global object at 0x0082BCB0 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00600A80(int, int, int, int);
};

extern "C" char DAT_0075CBD4[];
extern "C" char sub_0072DED0[];
extern "C" Object DAT_0082BCB0;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00726760(void)
{
    DAT_0082BCB0.sub_00600A80((int)DAT_0075CBD4, -1, 1, 0);
    sub_0070276E(sub_0072DED0);
}
