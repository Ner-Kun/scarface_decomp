// verify: python portal/verify.py reports/to_submit/pc_00725330.cpp --va 0x00725330 --bin pc --match sub_00725330
// bin: pc
// va: 0x00725330
// what: Start-up code (a static initializer): sets up the global object at 0x0082A994 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_005E6440(int, int, int, int);
};

extern "C" char DAT_007599F0[];
extern "C" char sub_0072DBB0[];
extern "C" Object DAT_0082A994;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00725330(void)
{
    DAT_0082A994.sub_005E6440((int)DAT_007599F0, -1, 1, 0);
    sub_0070276E(sub_0072DBB0);
}
