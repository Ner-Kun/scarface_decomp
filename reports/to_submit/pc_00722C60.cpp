// verify: python portal/verify.py reports/to_submit/pc_00722C60.cpp --va 0x00722C60 --bin pc --match sub_00722C60
// bin: pc
// va: 0x00722C60
// what: Start-up code (a static initializer): sets up the global object at 0x00827174 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_0058ABE0(int, int, int, int);
};

extern "C" char DAT_007496FC[];
extern "C" char sub_0072D650[];
extern "C" Object DAT_00827174;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00722C60(void)
{
    DAT_00827174.sub_0058ABE0((int)DAT_007496FC, -1, 1, 0);
    sub_0070276E(sub_0072D650);
}
