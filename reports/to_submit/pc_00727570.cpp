// verify: python portal/verify.py reports/to_submit/pc_00727570.cpp --va 0x00727570 --bin pc --match sub_00727570
// bin: pc
// va: 0x00727570
// what: Start-up code (a static initializer): sets up the global object at 0x0082CE48 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00617470(int, int, int, int);
};

extern "C" char DAT_0075F3A8[];
extern "C" char sub_0072E100[];
extern "C" Object DAT_0082CE48;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00727570(void)
{
    DAT_0082CE48.sub_00617470((int)DAT_0075F3A8, -1, 1, 0);
    sub_0070276E(sub_0072E100);
}
