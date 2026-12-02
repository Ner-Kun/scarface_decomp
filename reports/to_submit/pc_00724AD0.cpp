// verify: python portal/verify.py reports/to_submit/pc_00724AD0.cpp --va 0x00724AD0 --bin pc --match sub_00724AD0
// bin: pc
// va: 0x00724AD0
// what: Start-up code (a static initializer): sets up the global object at 0x0082A0BC and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_005D9650(int, int, int, int);
};

extern "C" char DAT_00756A90[];
extern "C" char sub_0072DB10[];
extern "C" Object DAT_0082A0BC;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00724AD0(void)
{
    DAT_0082A0BC.sub_005D9650((int)DAT_00756A90, -1, 1, 0);
    sub_0070276E(sub_0072DB10);
}
