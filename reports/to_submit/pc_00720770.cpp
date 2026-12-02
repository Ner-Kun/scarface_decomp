// verify: python portal/verify.py reports/to_submit/pc_00720770.cpp --va 0x00720770 --bin pc --match sub_00720770
// bin: pc
// va: 0x00720770
// what: Start-up code (a static initializer): sets up the global object at 0x008242F0 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_005259A0(int, int, int, int);
};

extern "C" char DAT_007420F0[];
extern "C" char sub_0072D060[];
extern "C" Object DAT_008242F0;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00720770(void)
{
    DAT_008242F0.sub_005259A0((int)DAT_007420F0, -1, 1, 0);
    sub_0070276E(sub_0072D060);
}
