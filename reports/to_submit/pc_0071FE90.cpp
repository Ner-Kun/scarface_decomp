// verify: python portal/verify.py reports/to_submit/pc_0071FE90.cpp --va 0x0071FE90 --bin pc --match sub_0071FE90
// bin: pc
// va: 0x0071FE90
// what: Start-up code (a static initializer): sets up the global object at 0x00823868 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00513210(int);
};

extern "C" char sub_0072CE00[];
extern "C" Object DAT_00823868;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_0071FE90(void)
{
    DAT_00823868.sub_00513210(0x20);
    sub_0070276E(sub_0072CE00);
}
