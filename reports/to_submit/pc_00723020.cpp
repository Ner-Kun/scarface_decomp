// verify: python portal/verify.py reports/to_submit/pc_00723020.cpp --va 0x00723020 --bin pc --match sub_00723020
// bin: pc
// va: 0x00723020
// what: Start-up code (a static initializer): sets up the global object at 0x008274C8 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_0059C980(int, int, int, int);
};

extern "C" char DAT_0074C84C[];
extern "C" char sub_0072D760[];
extern "C" Object DAT_008274C8;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00723020(void)
{
    DAT_008274C8.sub_0059C980((int)DAT_0074C84C, -1, 1, 0);
    sub_0070276E(sub_0072D760);
}
