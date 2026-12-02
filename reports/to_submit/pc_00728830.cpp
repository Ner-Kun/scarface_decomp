// verify: python portal/verify.py reports/to_submit/pc_00728830.cpp --va 0x00728830 --bin pc --match sub_00728830
// bin: pc
// va: 0x00728830
// what: Start-up code (a static initializer): sets up the global object at 0x0082E08C and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00629BE0(int, int, int, int);
};

extern "C" char DAT_007612BC[];
extern "C" char sub_0072E6F0[];
extern "C" Object DAT_0082E08C;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00728830(void)
{
    DAT_0082E08C.sub_00629BE0((int)DAT_007612BC, -1, 1, 0);
    sub_0070276E(sub_0072E6F0);
}
