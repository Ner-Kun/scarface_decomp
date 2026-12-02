// verify: python portal/verify.py reports/to_submit/pc_00725B80.cpp --va 0x00725B80 --bin pc --match sub_00725B80
// bin: pc
// va: 0x00725B80
// what: Start-up code (a static initializer): sets up the global object at 0x0082AEE0 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_005EB340(int, int, int, int);
};

extern "C" char DAT_00759ED0[];
extern "C" char sub_0072DCC0[];
extern "C" Object DAT_0082AEE0;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00725B80(void)
{
    DAT_0082AEE0.sub_005EB340((int)DAT_00759ED0, -1, 1, 0);
    sub_0070276E(sub_0072DCC0);
}
