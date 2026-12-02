// verify: python portal/verify.py reports/to_submit/pc_00723910.cpp --va 0x00723910 --bin pc --match sub_00723910
// bin: pc
// va: 0x00723910
// what: Start-up code (a static initializer): sets up the global object at 0x008284AC and registers its clean-up for exit.
// unit: not known; start-up stub, same text under both PC rows
// tool: claude-fable-5-2

struct Object
{
    void sub_005C0710(int, int, int, int);
};

extern "C" char DAT_00752724[];
extern "C" char sub_0072D850[];
extern "C" Object DAT_008284AC;
extern "C" int __cdecl sub_0070276E(void* function);

void __cdecl sub_00723910(void)
{
    DAT_008284AC.sub_005C0710((int)DAT_00752724, -1, 1, 0);
    sub_0070276E(sub_0072D850);
}
