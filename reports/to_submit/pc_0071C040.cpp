// verify: python portal/verify.py reports/to_submit/pc_0071C040.cpp --va 0x0071C040 --bin pc --match sub_0071C040
// bin: pc
// va: 0x0071C040
// what: Start-up code (a static initializer): sets up the global object at 0x0080F2AC and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00446EC0(int, int, int, int);
};

extern "C" char DAT_00737064[];
extern "C" char sub_0072CB10[];
extern "C" Object DAT_0080F2AC;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_0071C040(void)
{
    DAT_0080F2AC.sub_00446EC0((int)DAT_00737064, -1, 1, 0);
    sub_0070276E(sub_0072CB10);
}
