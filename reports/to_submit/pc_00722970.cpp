// verify: python portal/verify.py reports/to_submit/pc_00722970.cpp --va 0x00722970 --bin pc --match sub_00722970
// bin: pc
// va: 0x00722970
// what: Start-up code (a static initializer): sets up the global object at 0x00826EF4 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00589AF0(int, int, int, int);
};

extern "C" char DAT_0073CFF8[];
extern "C" char sub_0072D600[];
extern "C" Object DAT_00826EF4;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00722970(void)
{
    DAT_00826EF4.sub_00589AF0((int)DAT_0073CFF8, -1, 1, 0);
    sub_0070276E(sub_0072D600);
}
