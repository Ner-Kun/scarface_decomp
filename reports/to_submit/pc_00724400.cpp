// verify: python portal/verify.py reports/to_submit/pc_00724400.cpp --va 0x00724400 --bin pc --match sub_00724400
// bin: pc
// va: 0x00724400
// what: Start-up code (a static initializer): sets up the global object at 0x008296E8 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_005D2CF0(int, int, int, int);
};

extern "C" char DAT_00755DD4[];
extern "C" char sub_0072DA30[];
extern "C" Object DAT_008296E8;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00724400(void)
{
    DAT_008296E8.sub_005D2CF0((int)DAT_00755DD4, -1, 1, 0);
    sub_0070276E(sub_0072DA30);
}
