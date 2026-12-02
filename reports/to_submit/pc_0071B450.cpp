// verify: python portal/verify.py reports/to_submit/pc_0071B450.cpp --va 0x0071B450 --bin pc --match sub_0071B450
// bin: pc
// va: 0x0071B450
// what: Start-up code (a static initializer): sets up the global object at 0x0080AB88 and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_00435E00(int, int, int, int, int, int);
};

extern "C" char DAT_007314C8[];
extern "C" char sub_0040F330[];
extern "C" char sub_00657E30[];
extern "C" char sub_0072C970[];
extern "C" Object DAT_0080AB88;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_0071B450(void)
{
    DAT_0080AB88.sub_00435E00((int)DAT_007314C8, 4, 0, 0x42700000, (int)sub_00657E30, (int)sub_0040F330);
    sub_0070276E(sub_0072C970);
}
