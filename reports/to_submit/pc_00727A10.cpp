// verify: python portal/verify.py reports/to_submit/pc_00727A10.cpp --va 0x00727A10 --bin pc --match sub_00727A10
// bin: pc
// va: 0x00727A10
// what: Start-up code (a static initializer): sets up the global object at 0x0082D328 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_0061B220(int, int, int, int);
};

extern "C" char DAT_0075FBD0[];
extern "C" char sub_0072E240[];
extern "C" Object DAT_0082D328;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00727A10(void)
{
    DAT_0082D328.sub_0061B220((int)DAT_0075FBD0, -1, 1, 0);
    sub_0070276E(sub_0072E240);
}
