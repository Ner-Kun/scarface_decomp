// verify: python portal/verify.py reports/to_submit/pc_0071E800.cpp --va 0x0071E800 --bin pc --match sub_0071E800
// bin: pc
// va: 0x0071E800
// what: Start-up code (a static initializer): sets up the global object at 0x0081D708 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_004BB900(int, int, int, int);
};

extern "C" char DAT_0073C204[];
extern "C" char sub_0072CD80[];
extern "C" Object DAT_0081D708;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_0071E800(void)
{
    DAT_0081D708.sub_004BB900((int)DAT_0073C204, -1, 1, 0);
    sub_0070276E(sub_0072CD80);
}
