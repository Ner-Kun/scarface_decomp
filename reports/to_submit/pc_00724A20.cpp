// verify: python portal/verify.py reports/to_submit/pc_00724A20.cpp --va 0x00724A20 --bin pc --match sub_00724A20
// bin: pc
// va: 0x00724A20
// what: Start-up code (a static initializer): sets up the global object at 0x00829E5C and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_005D6760(int, int, int, int);
};

extern "C" char DAT_0075665C[];
extern "C" char sub_0072DAF0[];
extern "C" Object DAT_00829E5C;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00724A20(void)
{
    DAT_00829E5C.sub_005D6760((int)DAT_0075665C, -1, 1, 0);
    sub_0070276E(sub_0072DAF0);
}
