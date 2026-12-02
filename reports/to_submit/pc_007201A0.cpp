// verify: python portal/verify.py reports/to_submit/pc_007201A0.cpp --va 0x007201A0 --bin pc --match sub_007201A0
// bin: pc
// va: 0x007201A0
// what: Start-up code (a static initializer): sets up the global object at 0x00823D9C and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00523D80(int, int, int, int);
};

extern "C" char DAT_00741E48[];
extern "C" char sub_0072CE70[];
extern "C" Object DAT_00823D9C;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_007201A0(void)
{
    DAT_00823D9C.sub_00523D80((int)DAT_00741E48, -1, 1, 0);
    sub_0070276E(sub_0072CE70);
}
