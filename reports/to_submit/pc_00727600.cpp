// verify: python portal/verify.py reports/to_submit/pc_00727600.cpp --va 0x00727600 --bin pc --match sub_00727600
// bin: pc
// va: 0x00727600
// what: Start-up code (a static initializer): sets up the global object at 0x0082CECC and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00617750(int, int, int, int);
};

extern "C" char DAT_0075F400[];
extern "C" char sub_0072E130[];
extern "C" Object DAT_0082CECC;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00727600(void)
{
    DAT_0082CECC.sub_00617750((int)DAT_0075F400, -1, 1, 0);
    sub_0070276E(sub_0072E130);
}
