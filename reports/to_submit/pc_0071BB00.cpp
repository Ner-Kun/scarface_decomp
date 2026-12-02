// verify: python portal/verify.py reports/to_submit/pc_0071BB00.cpp --va 0x0071BB00 --bin pc --match sub_0071BB00
// bin: pc
// va: 0x0071BB00
// what: Start-up code (a static initializer): sets up the global object at 0x0080C7D4 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_0043BFF0(int, int, int, int);
};

extern "C" char DAT_00736068[];
extern "C" char sub_0072CA60[];
extern "C" Object DAT_0080C7D4;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_0071BB00(void)
{
    DAT_0080C7D4.sub_0043BFF0((int)DAT_00736068, -1, 1, 0);
    sub_0070276E(sub_0072CA60);
}
