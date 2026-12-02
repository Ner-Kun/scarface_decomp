// verify: python portal/verify.py reports/to_submit/pc_0071A290.cpp --va 0x0071A290 --bin pc --match sub_0071A290
// bin: pc
// va: 0x0071A290
// what: Start-up code (a static initializer): sets up the global object at 0x007FD6B0 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_0041F640(int, int, int);
};

extern "C" char DAT_00732974[];
extern "C" char sub_0041F610[];
extern "C" char sub_0041F620[];
extern "C" char sub_0072C880[];
extern "C" Object DAT_007FD6B0;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_0071A290(void)
{
    DAT_007FD6B0.sub_0041F640((int)DAT_00732974, (int)sub_0041F610, (int)sub_0041F620);
    sub_0070276E(sub_0072C880);
}
