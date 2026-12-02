// verify: python portal/verify.py reports/to_submit/pc_00723F20.cpp --va 0x00723F20 --bin pc --match sub_00723F20
// bin: pc
// va: 0x00723F20
// what: Start-up code (a static initializer): sets up the global object at 0x0082913C and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_005D1600(int, int, int, int);
};

extern "C" char DAT_00755BAC[];
extern "C" char sub_0072D970[];
extern "C" Object DAT_0082913C;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00723F20(void)
{
    DAT_0082913C.sub_005D1600((int)DAT_00755BAC, -1, 1, 0);
    sub_0070276E(sub_0072D970);
}
