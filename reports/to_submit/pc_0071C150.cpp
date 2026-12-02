// verify: python portal/verify.py reports/to_submit/pc_0071C150.cpp --va 0x0071C150 --bin pc --match sub_0071C150
// bin: pc
// va: 0x0071C150
// what: Start-up code (a static initializer): sets up the global object at 0x0080F3B4 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_004472F0(int, int, int, int);
};

extern "C" char DAT_007370FC[];
extern "C" char sub_0072CB60[];
extern "C" Object DAT_0080F3B4;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_0071C150(void)
{
    DAT_0080F3B4.sub_004472F0((int)DAT_007370FC, -1, 1, 0);
    sub_0070276E(sub_0072CB60);
}
