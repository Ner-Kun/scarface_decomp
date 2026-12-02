// verify: python portal/verify.py reports/to_submit/pc_007255D0.cpp --va 0x007255D0 --bin pc --match sub_007255D0
// bin: pc
// va: 0x007255D0
// what: Start-up code (a static initializer): sets up the global object at 0x0082AC54 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_005E6FD0(int, int, int, int);
};

extern "C" char DAT_00759AD4[];
extern "C" char sub_0072DC50[];
extern "C" Object DAT_0082AC54;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_007255D0(void)
{
    DAT_0082AC54.sub_005E6FD0((int)DAT_00759AD4, -1, 1, 0);
    sub_0070276E(sub_0072DC50);
}
