// verify: python portal/verify.py reports/to_submit/pc_0071A230.cpp --va 0x0071A230 --bin pc --match sub_0071A230
// bin: pc
// va: 0x0071A230
// what: Start-up code (a static initializer): sets up the global object at 0x007FD620 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_0041EA20(int, int, int, int, int, int);
};

extern "C" char DAT_007324D8[];
extern "C" char sub_00435DC0[];
extern "C" char sub_00673700[];
extern "C" char sub_0072C850[];
extern "C" Object DAT_007FD620;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_0071A230(void)
{
    DAT_007FD620.sub_0041EA20((int)DAT_007324D8, 5, 0, 0x3F800000, (int)sub_00673700, (int)sub_00435DC0);
    sub_0070276E(sub_0072C850);
}
