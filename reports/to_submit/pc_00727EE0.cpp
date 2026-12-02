// verify: python portal/verify.py reports/to_submit/pc_00727EE0.cpp --va 0x00727EE0 --bin pc --match sub_00727EE0
// bin: pc
// va: 0x00727EE0
// what: Start-up code (a static initializer): sets up the global object at 0x0082D7F4 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_006222C0(int, int, int, int);
};

extern "C" char DAT_00760928[];
extern "C" char sub_0072E3E0[];
extern "C" Object DAT_0082D7F4;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00727EE0(void)
{
    DAT_0082D7F4.sub_006222C0((int)DAT_00760928, -1, 1, 0);
    sub_0070276E(sub_0072E3E0);
}
