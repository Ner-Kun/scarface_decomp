// verify: python portal/verify.py reports/to_submit/pc_00726AF0.cpp --va 0x00726AF0 --bin pc --match sub_00726AF0
// bin: pc
// va: 0x00726AF0
// what: Start-up code (a static initializer): sets up the global object at 0x0082BFF4 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00601B00(int, int, int, int);
};

extern "C" char DAT_0075CD64[];
extern "C" char sub_0072E000[];
extern "C" Object DAT_0082BFF4;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00726AF0(void)
{
    DAT_0082BFF4.sub_00601B00((int)DAT_0075CD64, -1, 1, 0);
    sub_0070276E(sub_0072E000);
}
