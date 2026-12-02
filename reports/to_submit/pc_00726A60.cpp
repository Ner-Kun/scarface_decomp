// verify: python portal/verify.py reports/to_submit/pc_00726A60.cpp --va 0x00726A60 --bin pc --match sub_00726A60
// bin: pc
// va: 0x00726A60
// what: Start-up code (a static initializer): sets up the global object at 0x0082BF70 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00601820(int, int, int, int);
};

extern "C" char DAT_0075CD2C[];
extern "C" char sub_0072DFD0[];
extern "C" Object DAT_0082BF70;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00726A60(void)
{
    DAT_0082BF70.sub_00601820((int)DAT_0075CD2C, -1, 1, 0);
    sub_0070276E(sub_0072DFD0);
}
