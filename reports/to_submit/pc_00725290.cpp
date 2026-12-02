// verify: python portal/verify.py reports/to_submit/pc_00725290.cpp --va 0x00725290 --bin pc --match sub_00725290
// bin: pc
// va: 0x00725290
// what: Start-up code (a static initializer): sets up the global object at 0x0082A8E0 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_005E13D0(int, int, int, int);
};

extern "C" char DAT_00757644[];
extern "C" char sub_0072DB90[];
extern "C" Object DAT_0082A8E0;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00725290(void)
{
    DAT_0082A8E0.sub_005E13D0((int)DAT_00757644, -1, 1, 0);
    sub_0070276E(sub_0072DB90);
}
