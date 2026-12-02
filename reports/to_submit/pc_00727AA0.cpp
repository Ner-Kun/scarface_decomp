// verify: python portal/verify.py reports/to_submit/pc_00727AA0.cpp --va 0x00727AA0 --bin pc --match sub_00727AA0
// bin: pc
// va: 0x00727AA0
// what: Start-up code (a static initializer): sets up the global object at 0x0082D3F4 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_0061D5C0(int, int, int, int);
};

extern "C" char DAT_0076041C[];
extern "C" char sub_0072E280[];
extern "C" Object DAT_0082D3F4;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00727AA0(void)
{
    DAT_0082D3F4.sub_0061D5C0((int)DAT_0076041C, -1, 1, 0);
    sub_0070276E(sub_0072E280);
}
