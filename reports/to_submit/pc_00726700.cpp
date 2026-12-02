// verify: python portal/verify.py reports/to_submit/pc_00726700.cpp --va 0x00726700 --bin pc --match sub_00726700
// bin: pc
// va: 0x00726700
// what: Start-up code (a static initializer): sets up the global object at 0x0082BC58 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_006008C0(int, int, int, int);
};

extern "C" char DAT_0075CBB0[];
extern "C" char sub_0072DEB0[];
extern "C" Object DAT_0082BC58;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00726700(void)
{
    DAT_0082BC58.sub_006008C0((int)DAT_0075CBB0, -1, 1, 0);
    sub_0070276E(sub_0072DEB0);
}
