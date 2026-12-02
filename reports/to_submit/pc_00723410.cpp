// verify: python portal/verify.py reports/to_submit/pc_00723410.cpp --va 0x00723410 --bin pc --match sub_00723410
// bin: pc
// va: 0x00723410
// what: Start-up code (a static initializer): sets up the global object at 0x00827E7C and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_005BFB20(int, int, int, int);
};

extern "C" char DAT_00752640[];
extern "C" char sub_0072D7D0[];
extern "C" Object DAT_00827E7C;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00723410(void)
{
    DAT_00827E7C.sub_005BFB20((int)DAT_00752640, -1, 1, 0);
    sub_0070276E(sub_0072D7D0);
}
