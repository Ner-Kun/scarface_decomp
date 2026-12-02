// verify: python portal/verify.py reports/to_submit/pc_00724BF0.cpp --va 0x00724BF0 --bin pc --match sub_00724BF0
// bin: pc
// va: 0x00724BF0
// what: Start-up code (a static initializer): sets up the global object at 0x0082A21C and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_005D9970(int, int, int, int);
};

extern "C" char DAT_00756AD0[];
extern "C" char sub_0072DB30[];
extern "C" Object DAT_0082A21C;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00724BF0(void)
{
    DAT_0082A21C.sub_005D9970((int)DAT_00756AD0, -1, 1, 0);
    sub_0070276E(sub_0072DB30);
}
