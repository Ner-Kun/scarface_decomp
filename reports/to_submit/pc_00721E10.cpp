// verify: python portal/verify.py reports/to_submit/pc_00721E10.cpp --va 0x00721E10 --bin pc --match sub_00721E10
// bin: pc
// va: 0x00721E10
// what: Start-up code (a static initializer): sets up the global object at 0x00825FEC and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00588540(int, int, int, int);
};

extern "C" char DAT_00749864[];
extern "C" char sub_0072D580[];
extern "C" Object DAT_00825FEC;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00721E10(void)
{
    DAT_00825FEC.sub_00588540((int)DAT_00749864, -1, 1, 0);
    sub_0070276E(sub_0072D580);
}
