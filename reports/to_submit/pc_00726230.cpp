// verify: python portal/verify.py reports/to_submit/pc_00726230.cpp --va 0x00726230 --bin pc --match sub_00726230
// bin: pc
// va: 0x00726230
// what: Start-up code (a static initializer): sets up the global object at 0x0082B648 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_005F0900(int, int, int, int);
};

extern "C" char DAT_0075B090[];
extern "C" char sub_0072DDC0[];
extern "C" Object DAT_0082B648;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00726230(void)
{
    DAT_0082B648.sub_005F0900((int)DAT_0075B090, -1, 1, 0);
    sub_0070276E(sub_0072DDC0);
}
