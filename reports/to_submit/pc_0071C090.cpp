// verify: python portal/verify.py reports/to_submit/pc_0071C090.cpp --va 0x0071C090 --bin pc --match sub_0071C090
// bin: pc
// va: 0x0071C090
// what: Start-up code (a static initializer): sets up the global object at 0x0080F304 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00446FB0(int, int, int, int);
};

extern "C" char DAT_00737074[];
extern "C" char sub_0072CB20[];
extern "C" Object DAT_0080F304;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_0071C090(void)
{
    DAT_0080F304.sub_00446FB0((int)DAT_00737074, -1, 1, 0);
    sub_0070276E(sub_0072CB20);
}
