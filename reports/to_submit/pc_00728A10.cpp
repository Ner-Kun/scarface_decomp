// verify: python portal/verify.py reports/to_submit/pc_00728A10.cpp --va 0x00728A10 --bin pc --match sub_00728A10
// bin: pc
// va: 0x00728A10
// what: Start-up code (a static initializer): sets up the global object at 0x0082E22C and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00631880(int, int, int, int);
};

extern "C" char DAT_007638E4[];
extern "C" char sub_0072E780[];
extern "C" Object DAT_0082E22C;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00728A10(void)
{
    DAT_0082E22C.sub_00631880((int)DAT_007638E4, -1, 1, 0);
    sub_0070276E(sub_0072E780);
}
