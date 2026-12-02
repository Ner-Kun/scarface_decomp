// verify: python portal/verify.py reports/to_submit/pc_00723BE0.cpp --va 0x00723BE0 --bin pc --match sub_00723BE0
// bin: pc
// va: 0x00723BE0
// what: Start-up code (a static initializer): sets up the global object at 0x008287F0 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_005C10D0(int, int, int, int);
};

extern "C" char DAT_00752800[];
extern "C" char sub_0072D8C0[];
extern "C" Object DAT_008287F0;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00723BE0(void)
{
    DAT_008287F0.sub_005C10D0((int)DAT_00752800, -1, 1, 0);
    sub_0070276E(sub_0072D8C0);
}
