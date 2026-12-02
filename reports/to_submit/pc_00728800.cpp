// verify: python portal/verify.py reports/to_submit/pc_00728800.cpp --va 0x00728800 --bin pc --match sub_00728800
// bin: pc
// va: 0x00728800
// what: Start-up code (a static initializer): sets up the global object at 0x0082E060 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00629B00(int, int, int, int);
};

extern "C" char DAT_0076129C[];
extern "C" char sub_0072E6E0[];
extern "C" Object DAT_0082E060;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00728800(void)
{
    DAT_0082E060.sub_00629B00((int)DAT_0076129C, -1, 1, 0);
    sub_0070276E(sub_0072E6E0);
}
