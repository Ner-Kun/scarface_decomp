// verify: python portal/verify.py reports/to_submit/pc_00723A40.cpp --va 0x00723A40 --bin pc --match sub_00723A40
// bin: pc
// va: 0x00723A40
// what: Start-up code (a static initializer): sets up the global object at 0x0082860C and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_005C0AA0(int, int, int, int);
};

extern "C" char DAT_00752784[];
extern "C" char sub_0072D880[];
extern "C" Object DAT_0082860C;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00723A40(void)
{
    DAT_0082860C.sub_005C0AA0((int)DAT_00752784, -1, 1, 0);
    sub_0070276E(sub_0072D880);
}
