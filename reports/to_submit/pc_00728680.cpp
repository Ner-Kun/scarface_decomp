// verify: python portal/verify.py reports/to_submit/pc_00728680.cpp --va 0x00728680 --bin pc --match sub_00728680
// bin: pc
// va: 0x00728680
// what: Start-up code (a static initializer): sets up the global object at 0x0082DF00 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00627AB0(int, int, int, int);
};

extern "C" char DAT_00760FE4[];
extern "C" char sub_0072E660[];
extern "C" Object DAT_0082DF00;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00728680(void)
{
    DAT_0082DF00.sub_00627AB0((int)DAT_00760FE4, -1, 1, 0);
    sub_0070276E(sub_0072E660);
}
