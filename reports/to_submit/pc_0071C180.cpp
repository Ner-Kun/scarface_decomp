// verify: python portal/verify.py reports/to_submit/pc_0071C180.cpp --va 0x0071C180 --bin pc --match sub_0071C180
// bin: pc
// va: 0x0071C180
// what: Start-up code (a static initializer): sets up the global object at 0x0080F3E0 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00447800(int, int, int, int);
};

extern "C" char DAT_00733090[];
extern "C" char sub_0072CB70[];
extern "C" Object DAT_0080F3E0;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_0071C180(void)
{
    DAT_0080F3E0.sub_00447800((int)DAT_00733090, -1, 1, 0);
    sub_0070276E(sub_0072CB70);
}
