// verify: python portal/verify.py reports/to_submit/pc_00726AC0.cpp --va 0x00726AC0 --bin pc --match sub_00726AC0
// bin: pc
// va: 0x00726AC0
// what: Start-up code (a static initializer): sets up the global object at 0x0082BFC8 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00601A20(int, int, int, int);
};

extern "C" char DAT_0075CD50[];
extern "C" char sub_0072DFF0[];
extern "C" Object DAT_0082BFC8;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00726AC0(void)
{
    DAT_0082BFC8.sub_00601A20((int)DAT_0075CD50, -1, 1, 0);
    sub_0070276E(sub_0072DFF0);
}
