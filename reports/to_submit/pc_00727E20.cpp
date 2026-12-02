// verify: python portal/verify.py reports/to_submit/pc_00727E20.cpp --va 0x00727E20 --bin pc --match sub_00727E20
// bin: pc
// va: 0x00727E20
// what: Start-up code (a static initializer): sets up the global object at 0x0082D744 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00621980(int, int, int, int);
};

extern "C" char DAT_00760828[];
extern "C" char sub_0072E3A0[];
extern "C" Object DAT_0082D744;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00727E20(void)
{
    DAT_0082D744.sub_00621980((int)DAT_00760828, -1, 1, 0);
    sub_0070276E(sub_0072E3A0);
}
