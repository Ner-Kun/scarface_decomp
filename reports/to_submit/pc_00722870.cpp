// verify: python portal/verify.py reports/to_submit/pc_00722870.cpp --va 0x00722870 --bin pc --match sub_00722870
// bin: pc
// va: 0x00722870
// what: Start-up code (a static initializer): sets up the global object at 0x00826DEC and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00589830(int, int, int, int);
};

extern "C" char DAT_0073CFD4[];
extern "C" char sub_0072D5C0[];
extern "C" Object DAT_00826DEC;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00722870(void)
{
    DAT_00826DEC.sub_00589830((int)DAT_0073CFD4, -1, 1, 0);
    sub_0070276E(sub_0072D5C0);
}
