// verify: python portal/verify.py reports/to_submit/pc_00728030.cpp --va 0x00728030 --bin pc --match sub_00728030
// bin: pc
// va: 0x00728030
// what: Start-up code (a static initializer): sets up the global object at 0x0082D928 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_006228B0(int, int, int, int);
};

extern "C" char DAT_007609FC[];
extern "C" char sub_0072E450[];
extern "C" Object DAT_0082D928;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00728030(void)
{
    DAT_0082D928.sub_006228B0((int)DAT_007609FC, -1, 1, 0);
    sub_0070276E(sub_0072E450);
}
