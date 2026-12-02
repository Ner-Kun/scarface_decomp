// verify: python portal/verify.py reports/to_submit/pc_00725FE0.cpp --va 0x00725FE0 --bin pc --match sub_00725FE0
// bin: pc
// va: 0x00725FE0
// what: Start-up code (a static initializer): sets up the global object at 0x0082B3E0 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_005EE200(int, int, int, int);
};

extern "C" char DAT_0075AAAC[];
extern "C" char sub_0072DD50[];
extern "C" Object DAT_0082B3E0;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00725FE0(void)
{
    DAT_0082B3E0.sub_005EE200((int)DAT_0075AAAC, -1, 1, 0);
    sub_0070276E(sub_0072DD50);
}
