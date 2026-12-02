// verify: python portal/verify.py reports/to_submit/pc_00725D50.cpp --va 0x00725D50 --bin pc --match sub_00725D50
// bin: pc
// va: 0x00725D50
// what: Start-up code (a static initializer): sets up the global object at 0x0082B0F0 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_005EBC80(int, int, int, int);
};

extern "C" char DAT_0075A760[];
extern "C" char sub_0072DD10[];
extern "C" Object DAT_0082B0F0;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00725D50(void)
{
    DAT_0082B0F0.sub_005EBC80((int)DAT_0075A760, -1, 1, 0);
    sub_0070276E(sub_0072DD10);
}
