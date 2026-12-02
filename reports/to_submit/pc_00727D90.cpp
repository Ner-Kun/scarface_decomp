// verify: python portal/verify.py reports/to_submit/pc_00727D90.cpp --va 0x00727D90 --bin pc --match sub_00727D90
// bin: pc
// va: 0x00727D90
// what: Start-up code (a static initializer): sets up the global object at 0x0082D6B4 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00620610(int, int, int, int);
};

extern "C" char DAT_0076069C[];
extern "C" char sub_0072E370[];
extern "C" Object DAT_0082D6B4;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00727D90(void)
{
    DAT_0082D6B4.sub_00620610((int)DAT_0076069C, -1, 1, 0);
    sub_0070276E(sub_0072E370);
}
