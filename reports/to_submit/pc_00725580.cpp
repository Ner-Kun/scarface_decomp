// verify: python portal/verify.py reports/to_submit/pc_00725580.cpp --va 0x00725580 --bin pc --match sub_00725580
// bin: pc
// va: 0x00725580
// what: Start-up code (a static initializer): sets up the global object at 0x0082ABFC and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_005E6EF0(int, int, int, int);
};

extern "C" char DAT_00759AB4[];
extern "C" char sub_0072DC40[];
extern "C" Object DAT_0082ABFC;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00725580(void)
{
    DAT_0082ABFC.sub_005E6EF0((int)DAT_00759AB4, -1, 1, 0);
    sub_0070276E(sub_0072DC40);
}
