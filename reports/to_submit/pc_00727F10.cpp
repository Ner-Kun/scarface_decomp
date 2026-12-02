// verify: python portal/verify.py reports/to_submit/pc_00727F10.cpp --va 0x00727F10 --bin pc --match sub_00727F10
// bin: pc
// va: 0x00727F10
// what: Start-up code (a static initializer): sets up the global object at 0x0082D820 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_006223A0(int, int, int, int);
};

extern "C" char DAT_00760940[];
extern "C" char sub_0072E3F0[];
extern "C" Object DAT_0082D820;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00727F10(void)
{
    DAT_0082D820.sub_006223A0((int)DAT_00760940, -1, 1, 0);
    sub_0070276E(sub_0072E3F0);
}
