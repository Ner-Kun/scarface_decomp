// verify: python portal/verify.py reports/to_submit/pc_00724080.cpp --va 0x00724080 --bin pc --match sub_00724080
// bin: pc
// va: 0x00724080
// what: Start-up code (a static initializer): sets up the global object at 0x0082929C and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_005D2440(int, int, int, int);
};

extern "C" char DAT_00755D24[];
extern "C" char sub_0072D9D0[];
extern "C" Object DAT_0082929C;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00724080(void)
{
    DAT_0082929C.sub_005D2440((int)DAT_00755D24, -1, 1, 0);
    sub_0070276E(sub_0072D9D0);
}
