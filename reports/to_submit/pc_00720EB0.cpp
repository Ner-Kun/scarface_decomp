// verify: python portal/verify.py reports/to_submit/pc_00720EB0.cpp --va 0x00720EB0 --bin pc --match sub_00720EB0
// bin: pc
// va: 0x00720EB0
// what: Start-up code (a static initializer): sets up the global object at 0x00824DF8 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00558320(int, int, int, int);
};

extern "C" char DAT_0074672C[];
extern "C" char sub_0072D270[];
extern "C" Object DAT_00824DF8;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00720EB0(void)
{
    DAT_00824DF8.sub_00558320((int)DAT_0074672C, -1, 1, 0);
    sub_0070276E(sub_0072D270);
}
