// verify: python portal/verify.py reports/to_submit/pc_00727330.cpp --va 0x00727330 --bin pc --match sub_00727330
// bin: pc
// va: 0x00727330
// what: Start-up code (a static initializer): sets up the global object at 0x0082CD44 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_006109A0(int, int, int, int);
};

extern "C" char DAT_0075EA58[];
extern "C" char sub_0072E0E0[];
extern "C" Object DAT_0082CD44;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00727330(void)
{
    DAT_0082CD44.sub_006109A0((int)DAT_0075EA58, -1, 1, 0);
    sub_0070276E(sub_0072E0E0);
}
