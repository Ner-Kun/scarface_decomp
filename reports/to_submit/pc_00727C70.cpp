// verify: python portal/verify.py reports/to_submit/pc_00727C70.cpp --va 0x00727C70 --bin pc --match sub_00727C70
// bin: pc
// va: 0x00727C70
// what: Start-up code (a static initializer): sets up the global object at 0x0082D5AC and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_0061F820(int, int, int, int);
};

extern "C" char DAT_0076059C[];
extern "C" char sub_0072E310[];
extern "C" Object DAT_0082D5AC;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00727C70(void)
{
    DAT_0082D5AC.sub_0061F820((int)DAT_0076059C, -1, 1, 0);
    sub_0070276E(sub_0072E310);
}
