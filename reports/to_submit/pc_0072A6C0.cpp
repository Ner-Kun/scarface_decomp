// verify: python portal/verify.py reports/to_submit/pc_0072A6C0.cpp --va 0x0072A6C0 --bin pc --match sub_0072A6C0
// bin: pc
// va: 0x0072A6C0
// what: Start-up code (a static initializer): sets up the global object at 0x00830424 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00645490(int, int, int);
};

extern "C" char DAT_00766754[];
extern "C" char sub_0041D400[];
extern "C" char sub_00645470[];
extern "C" char sub_0072E910[];
extern "C" Object DAT_00830424;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_0072A6C0(void)
{
    DAT_00830424.sub_00645490((int)DAT_00766754, (int)sub_0041D400, (int)sub_00645470);
    sub_0070276E(sub_0072E910);
}
