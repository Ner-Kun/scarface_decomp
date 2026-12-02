// verify: python portal/verify.py reports/to_submit/pc_00720AA0.cpp --va 0x00720AA0 --bin pc --match sub_00720AA0
// bin: pc
// va: 0x00720AA0
// what: Start-up code (a static initializer): sets up the global object at 0x008245DC and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00525A90(int, int, int, int);
};

extern "C" char DAT_007422A8[];
extern "C" char sub_0072D170[];
extern "C" Object DAT_008245DC;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00720AA0(void)
{
    DAT_008245DC.sub_00525A90((int)DAT_007422A8, -1, 1, 0);
    sub_0070276E(sub_0072D170);
}
