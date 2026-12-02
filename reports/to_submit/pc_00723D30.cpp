// verify: python portal/verify.py reports/to_submit/pc_00723D30.cpp --va 0x00723D30 --bin pc --match sub_00723D30
// bin: pc
// va: 0x00723D30
// what: Start-up code (a static initializer): sets up the global object at 0x00828F2C and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_005D0F30(int, int, int, int);
};

extern "C" char DAT_00755AE4[];
extern "C" char sub_0072D900[];
extern "C" Object DAT_00828F2C;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00723D30(void)
{
    DAT_00828F2C.sub_005D0F30((int)DAT_00755AE4, -1, 1, 0);
    sub_0070276E(sub_0072D900);
}
