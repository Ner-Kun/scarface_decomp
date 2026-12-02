// verify: python portal/verify.py reports/to_submit/pc_00728860.cpp --va 0x00728860 --bin pc --match sub_00728860
// bin: pc
// va: 0x00728860
// what: Start-up code (a static initializer): sets up the global object at 0x0082E0B8 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00629CC0(int, int, int, int);
};

extern "C" char DAT_007612DC[];
extern "C" char sub_0072E700[];
extern "C" Object DAT_0082E0B8;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00728860(void)
{
    DAT_0082E0B8.sub_00629CC0((int)DAT_007612DC, -1, 1, 0);
    sub_0070276E(sub_0072E700);
}
