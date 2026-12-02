// verify: python portal/verify.py reports/to_submit/pc_00727AD0.cpp --va 0x00727AD0 --bin pc --match sub_00727AD0
// bin: pc
// va: 0x00727AD0
// what: Start-up code (a static initializer): sets up the global object at 0x0082D420 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_0061D710(int, int, int, int);
};

extern "C" char DAT_00760458[];
extern "C" char sub_0072E290[];
extern "C" Object DAT_0082D420;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00727AD0(void)
{
    DAT_0082D420.sub_0061D710((int)DAT_00760458, -1, 1, 0);
    sub_0070276E(sub_0072E290);
}
