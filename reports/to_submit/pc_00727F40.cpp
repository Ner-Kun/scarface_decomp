// verify: python portal/verify.py reports/to_submit/pc_00727F40.cpp --va 0x00727F40 --bin pc --match sub_00727F40
// bin: pc
// va: 0x00727F40
// what: Start-up code (a static initializer): sets up the global object at 0x0082D84C and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00622480(int, int, int, int);
};

extern "C" char DAT_0076095C[];
extern "C" char sub_0072E400[];
extern "C" Object DAT_0082D84C;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00727F40(void)
{
    DAT_0082D84C.sub_00622480((int)DAT_0076095C, -1, 1, 0);
    sub_0070276E(sub_0072E400);
}
