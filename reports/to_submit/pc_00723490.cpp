// verify: python portal/verify.py reports/to_submit/pc_00723490.cpp --va 0x00723490 --bin pc --match sub_00723490
// bin: pc
// va: 0x00723490
// what: Start-up code (a static initializer): sets up the global object at 0x00827F00 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_005BFDC0(int, int, int, int);
};

extern "C" char DAT_00752664[];
extern "C" char sub_0072D7F0[];
extern "C" Object DAT_00827F00;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00723490(void)
{
    DAT_00827F00.sub_005BFDC0((int)DAT_00752664, -1, 1, 0);
    sub_0070276E(sub_0072D7F0);
}
