// verify: python portal/verify.py reports/to_submit/pc_00727E50.cpp --va 0x00727E50 --bin pc --match sub_00727E50
// bin: pc
// va: 0x00727E50
// what: Start-up code (a static initializer): sets up the global object at 0x0082D770 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00621A50(int, int, int, int);
};

extern "C" char DAT_00760844[];
extern "C" char sub_0072E3B0[];
extern "C" Object DAT_0082D770;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00727E50(void)
{
    DAT_0082D770.sub_00621A50((int)DAT_00760844, -1, 1, 0);
    sub_0070276E(sub_0072E3B0);
}
