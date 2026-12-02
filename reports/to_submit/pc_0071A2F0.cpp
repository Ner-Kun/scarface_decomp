// verify: python portal/verify.py reports/to_submit/pc_0071A2F0.cpp --va 0x0071A2F0 --bin pc --match sub_0071A2F0
// bin: pc
// va: 0x0071A2F0
// what: Start-up code (a static initializer): sets up the global object at 0x007FD6C8 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_0041F640(int, int, int);
};

extern "C" char DAT_00732980[];
extern "C" char sub_0041CF90[];
extern "C" char sub_0041F630[];
extern "C" char sub_0072C870[];
extern "C" Object DAT_007FD6C8;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_0071A2F0(void)
{
    DAT_007FD6C8.sub_0041F640((int)DAT_00732980, (int)sub_0041F630, (int)sub_0041CF90);
    sub_0070276E(sub_0072C870);
}
