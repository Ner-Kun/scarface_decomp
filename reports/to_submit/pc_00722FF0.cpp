// verify: python portal/verify.py reports/to_submit/pc_00722FF0.cpp --va 0x00722FF0 --bin pc --match sub_00722FF0
// bin: pc
// va: 0x00722FF0
// what: Start-up code (a static initializer): sets up the global object at 0x0082749C and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_0059C530(int, int, int, int);
};

extern "C" char DAT_0074C830[];
extern "C" char sub_0072D750[];
extern "C" Object DAT_0082749C;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00722FF0(void)
{
    DAT_0082749C.sub_0059C530((int)DAT_0074C830, -1, 1, 0);
    sub_0070276E(sub_0072D750);
}
