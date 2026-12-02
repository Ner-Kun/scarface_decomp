// verify: python portal/verify.py reports/to_submit/pc_00727810.cpp --va 0x00727810 --bin pc --match sub_00727810
// bin: pc
// va: 0x00727810
// what: Start-up code (a static initializer): sets up the global object at 0x0082D0DC and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00618650(int, int, int, int);
};

extern "C" char DAT_0075F534[];
extern "C" char sub_0072E1C0[];
extern "C" Object DAT_0082D0DC;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00727810(void)
{
    DAT_0082D0DC.sub_00618650((int)DAT_0075F534, -1, 1, 0);
    sub_0070276E(sub_0072E1C0);
}
