// verify: python portal/verify.py reports/to_submit/pc_00721140.cpp --va 0x00721140 --bin pc --match sub_00721140
// bin: pc
// va: 0x00721140
// what: Start-up code (a static initializer): sets up the global object at 0x00825060 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00559440(int, int, int, int);
};

extern "C" char DAT_00746A60[];
extern "C" char sub_0072D340[];
extern "C" Object DAT_00825060;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00721140(void)
{
    DAT_00825060.sub_00559440((int)DAT_00746A60, -1, 1, 0);
    sub_0070276E(sub_0072D340);
}
