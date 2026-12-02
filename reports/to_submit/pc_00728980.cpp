// verify: python portal/verify.py reports/to_submit/pc_00728980.cpp --va 0x00728980 --bin pc --match sub_00728980
// bin: pc
// va: 0x00728980
// what: Start-up code (a static initializer): sets up the global object at 0x0082E19C and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_006314D0(int, int, int, int);
};

extern "C" char DAT_007637C4[];
extern "C" char sub_0072E750[];
extern "C" Object DAT_0082E19C;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00728980(void)
{
    DAT_0082E19C.sub_006314D0((int)DAT_007637C4, -1, 1, 0);
    sub_0070276E(sub_0072E750);
}
