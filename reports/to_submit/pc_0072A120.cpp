// verify: python portal/verify.py reports/to_submit/pc_0072A120.cpp --va 0x0072A120 --bin pc --match sub_0072A120
// bin: pc
// va: 0x0072A120
// what: Start-up code (a static initializer): sets up the global object at 0x0082FDE0 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00642650(int, int, int, int);
};

extern "C" char DAT_00765D04[];
extern "C" char sub_0072E880[];
extern "C" Object DAT_0082FDE0;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_0072A120(void)
{
    DAT_0082FDE0.sub_00642650((int)DAT_00765D04, -1, 1, 0);
    sub_0070276E(sub_0072E880);
}
