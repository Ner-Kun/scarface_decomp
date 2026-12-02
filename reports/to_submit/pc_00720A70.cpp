// verify: python portal/verify.py reports/to_submit/pc_00720A70.cpp --va 0x00720A70 --bin pc --match sub_00720A70
// bin: pc
// va: 0x00720A70
// what: Start-up code (a static initializer): sets up the global object at 0x008245B0 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00524140(int, int, int, int);
};

extern "C" char DAT_0074228C[];
extern "C" char sub_0072D160[];
extern "C" Object DAT_008245B0;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00720A70(void)
{
    DAT_008245B0.sub_00524140((int)DAT_0074228C, -1, 1, 0);
    sub_0070276E(sub_0072D160);
}
