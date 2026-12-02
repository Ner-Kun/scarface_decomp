// verify: python portal/verify.py reports/to_submit/pc_00726F90.cpp --va 0x00726F90 --bin pc --match sub_00726F90
// bin: pc
// va: 0x00726F90
// what: Start-up code (a static initializer): sets up the global object at 0x0082C59C and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00609080(int, int, int, int);
};

extern "C" char DAT_0075DDEC[];
extern "C" char sub_0072E080[];
extern "C" Object DAT_0082C59C;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00726F90(void)
{
    DAT_0082C59C.sub_00609080((int)DAT_0075DDEC, -1, 1, 0);
    sub_0070276E(sub_0072E080);
}
