// verify: python portal/verify.py reports/to_submit/pc_00728360.cpp --va 0x00728360 --bin pc --match sub_00728360
// bin: pc
// va: 0x00728360
// what: Start-up code (a static initializer): sets up the global object at 0x0082DC14 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00625370(int, int, int, int);
};

extern "C" char DAT_00760D04[];
extern "C" char sub_0072E560[];
extern "C" Object DAT_0082DC14;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00728360(void)
{
    DAT_0082DC14.sub_00625370((int)DAT_00760D04, -1, 1, 0);
    sub_0070276E(sub_0072E560);
}
