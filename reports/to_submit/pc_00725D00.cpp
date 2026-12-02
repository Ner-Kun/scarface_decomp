// verify: python portal/verify.py reports/to_submit/pc_00725D00.cpp --va 0x00725D00 --bin pc --match sub_00725D00
// bin: pc
// va: 0x00725D00
// what: Start-up code (a static initializer): sets up the global object at 0x0082B098 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_005EBBA0(int, int, int, int);
};

extern "C" char DAT_0075A744[];
extern "C" char sub_0072DD00[];
extern "C" Object DAT_0082B098;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00725D00(void)
{
    DAT_0082B098.sub_005EBBA0((int)DAT_0075A744, -1, 1, 0);
    sub_0070276E(sub_0072DD00);
}
