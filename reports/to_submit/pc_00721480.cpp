// verify: python portal/verify.py reports/to_submit/pc_00721480.cpp --va 0x00721480 --bin pc --match sub_00721480
// bin: pc
// va: 0x00721480
// what: Start-up code (a static initializer): sets up the global object at 0x00825490 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_0056B060(int, int, int, int);
};

extern "C" char DAT_007474A8[];
extern "C" char sub_0072D390[];
extern "C" Object DAT_00825490;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00721480(void)
{
    DAT_00825490.sub_0056B060((int)DAT_007474A8, -1, 1, 0);
    sub_0070276E(sub_0072D390);
}
