// verify: python portal/verify.py reports/to_submit/pc_00720650.cpp --va 0x00720650 --bin pc --match sub_00720650
// bin: pc
// va: 0x00720650
// what: Start-up code (a static initializer): sets up the global object at 0x008241E8 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00525C30(int, int, int, int);
};

extern "C" char DAT_00742068[];
extern "C" char sub_0072D000[];
extern "C" Object DAT_008241E8;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00720650(void)
{
    DAT_008241E8.sub_00525C30((int)DAT_00742068, -1, 1, 0);
    sub_0070276E(sub_0072D000);
}
