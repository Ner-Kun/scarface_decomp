// verify: python portal/verify.py reports/to_submit/pc_00726F30.cpp --va 0x00726F30 --bin pc --match sub_00726F30
// bin: pc
// va: 0x00726F30
// what: Start-up code (a static initializer): sets up the global object at 0x0082C544 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00608E90(int, int, int, int);
};

extern "C" char DAT_0075DDB4[];
extern "C" char sub_0072E060[];
extern "C" Object DAT_0082C544;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00726F30(void)
{
    DAT_0082C544.sub_00608E90((int)DAT_0075DDB4, -1, 1, 0);
    sub_0070276E(sub_0072E060);
}
