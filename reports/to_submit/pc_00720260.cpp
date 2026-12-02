// verify: python portal/verify.py reports/to_submit/pc_00720260.cpp --va 0x00720260 --bin pc --match sub_00720260
// bin: pc
// va: 0x00720260
// what: Start-up code (a static initializer): sets up the global object at 0x00823E4C and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00526480(int, int, int, int);
};

extern "C" char DAT_00741E94[];
extern "C" char sub_0072CEB0[];
extern "C" Object DAT_00823E4C;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00720260(void)
{
    DAT_00823E4C.sub_00526480((int)DAT_00741E94, -1, 1, 0);
    sub_0070276E(sub_0072CEB0);
}
