// verify: python portal/verify.py reports/to_submit/pc_00724B40.cpp --va 0x00724B40 --bin pc --match sub_00724B40
// bin: pc
// va: 0x00724B40
// what: Start-up code (a static initializer): sets up the global object at 0x0082A140 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_005D9840(int, int, int, int);
};

extern "C" char DAT_00756AAC[];
extern "C" char sub_0072DB20[];
extern "C" Object DAT_0082A140;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00724B40(void)
{
    DAT_0082A140.sub_005D9840((int)DAT_00756AAC, -1, 1, 0);
    sub_0070276E(sub_0072DB20);
}
