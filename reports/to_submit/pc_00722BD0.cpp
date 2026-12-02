// verify: python portal/verify.py reports/to_submit/pc_00722BD0.cpp --va 0x00722BD0 --bin pc --match sub_00722BD0
// bin: pc
// va: 0x00722BD0
// what: Start-up code (a static initializer): sets up the global object at 0x008270C4 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_0058A970(int, int, int, int);
};

extern "C" char DAT_00749A20[];
extern "C" char sub_0072D640[];
extern "C" Object DAT_008270C4;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00722BD0(void)
{
    DAT_008270C4.sub_0058A970((int)DAT_00749A20, -1, 1, 0);
    sub_0070276E(sub_0072D640);
}
