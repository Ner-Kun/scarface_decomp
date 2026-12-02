// verify: python portal/verify.py reports/to_submit/pc_00726790.cpp --va 0x00726790 --bin pc --match sub_00726790
// bin: pc
// va: 0x00726790
// what: Start-up code (a static initializer): sets up the global object at 0x0082BCDC and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00600B60(int, int, int, int);
};

extern "C" char DAT_0075CBE8[];
extern "C" char sub_0072DEE0[];
extern "C" Object DAT_0082BCDC;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00726790(void)
{
    DAT_0082BCDC.sub_00600B60((int)DAT_0075CBE8, -1, 1, 0);
    sub_0070276E(sub_0072DEE0);
}
