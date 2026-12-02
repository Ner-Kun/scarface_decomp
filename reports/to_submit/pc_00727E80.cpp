// verify: python portal/verify.py reports/to_submit/pc_00727E80.cpp --va 0x00727E80 --bin pc --match sub_00727E80
// bin: pc
// va: 0x00727E80
// what: Start-up code (a static initializer): sets up the global object at 0x0082D79C and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00621B30(int, int, int, int);
};

extern "C" char DAT_00760864[];
extern "C" char sub_0072E3C0[];
extern "C" Object DAT_0082D79C;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00727E80(void)
{
    DAT_0082D79C.sub_00621B30((int)DAT_00760864, -1, 1, 0);
    sub_0070276E(sub_0072E3C0);
}
