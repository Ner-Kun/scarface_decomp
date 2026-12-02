// verify: python portal/verify.py reports/to_submit/pc_00728180.cpp --va 0x00728180 --bin pc --match sub_00728180
// bin: pc
// va: 0x00728180
// what: Start-up code (a static initializer): sets up the global object at 0x0082DA5C and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00624A70(int, int, int, int);
};

extern "C" char DAT_00760BEC[];
extern "C" char sub_0072E4C0[];
extern "C" Object DAT_0082DA5C;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00728180(void)
{
    DAT_0082DA5C.sub_00624A70((int)DAT_00760BEC, -1, 1, 0);
    sub_0070276E(sub_0072E4C0);
}
