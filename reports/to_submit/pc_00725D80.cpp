// verify: python portal/verify.py reports/to_submit/pc_00725D80.cpp --va 0x00725D80 --bin pc --match sub_00725D80
// bin: pc
// va: 0x00725D80
// what: Start-up code (a static initializer): sets up the global object at 0x0082B11C and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_005EC370(int, int, int, int);
};

extern "C" char DAT_0075A780[];
extern "C" char sub_0072DD20[];
extern "C" Object DAT_0082B11C;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00725D80(void)
{
    DAT_0082B11C.sub_005EC370((int)DAT_0075A780, -1, 1, 0);
    sub_0070276E(sub_0072DD20);
}
