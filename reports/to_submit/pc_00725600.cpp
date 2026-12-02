// verify: python portal/verify.py reports/to_submit/pc_00725600.cpp --va 0x00725600 --bin pc --match sub_00725600
// bin: pc
// va: 0x00725600
// what: Start-up code (a static initializer): sets up the global object at 0x0082AC80 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_005E6E10(int, int, int, int);
};

extern "C" char DAT_00759AF0[];
extern "C" char sub_0072DC60[];
extern "C" Object DAT_0082AC80;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00725600(void)
{
    DAT_0082AC80.sub_005E6E10((int)DAT_00759AF0, -1, 1, 0);
    sub_0070276E(sub_0072DC60);
}
