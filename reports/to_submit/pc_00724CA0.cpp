// verify: python portal/verify.py reports/to_submit/pc_00724CA0.cpp --va 0x00724CA0 --bin pc --match sub_00724CA0
// bin: pc
// va: 0x00724CA0
// what: Start-up code (a static initializer): sets up the global object at 0x0082A2D4 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_005DE110(int, int, int, int);
};

extern "C" char DAT_00757134[];
extern "C" char sub_0072DB40[];
extern "C" Object DAT_0082A2D4;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00724CA0(void)
{
    DAT_0082A2D4.sub_005DE110((int)DAT_00757134, -1, 1, 0);
    sub_0070276E(sub_0072DB40);
}
