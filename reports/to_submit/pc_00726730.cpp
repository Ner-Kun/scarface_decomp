// verify: python portal/verify.py reports/to_submit/pc_00726730.cpp --va 0x00726730 --bin pc --match sub_00726730
// bin: pc
// va: 0x00726730
// what: Start-up code (a static initializer): sets up the global object at 0x0082BC84 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_006009D0(int, int, int, int);
};

extern "C" char DAT_0075CBC0[];
extern "C" char sub_0072DEC0[];
extern "C" Object DAT_0082BC84;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00726730(void)
{
    DAT_0082BC84.sub_006009D0((int)DAT_0075CBC0, -1, 1, 0);
    sub_0070276E(sub_0072DEC0);
}
