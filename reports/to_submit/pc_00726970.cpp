// verify: python portal/verify.py reports/to_submit/pc_00726970.cpp --va 0x00726970 --bin pc --match sub_00726970
// bin: pc
// va: 0x00726970
// what: Start-up code (a static initializer): sets up the global object at 0x0082BE94 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00601440(int, int, int, int);
};

extern "C" char DAT_0075CCF0[];
extern "C" char sub_0072DF80[];
extern "C" Object DAT_0082BE94;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00726970(void)
{
    DAT_0082BE94.sub_00601440((int)DAT_0075CCF0, -1, 1, 0);
    sub_0070276E(sub_0072DF80);
}
