// verify: python portal/verify.py reports/to_submit/pc_00728590.cpp --va 0x00728590 --bin pc --match sub_00728590
// bin: pc
// va: 0x00728590
// what: Start-up code (a static initializer): sets up the global object at 0x0082DE24 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00627730(int, int, int, int);
};

extern "C" char DAT_00760F4C[];
extern "C" char sub_0072E610[];
extern "C" Object DAT_0082DE24;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00728590(void)
{
    DAT_0082DE24.sub_00627730((int)DAT_00760F4C, -1, 1, 0);
    sub_0070276E(sub_0072E610);
}
